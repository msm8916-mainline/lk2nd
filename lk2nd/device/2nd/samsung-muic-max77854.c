// SPDX-License-Identifier: BSD-3-Clause

#include <debug.h>

#include <libfdt.h>
#include <lk2nd/hw/gpio_i2c.h>

#include "device.h"

/*
 * The MUIC in the MAX77854 connects D+/D- to USB or UART. The Samsung
 * bootloader never selects USB, so the switch can still be on UART when lk2nd
 * starts, even without a UART jig.
 *
 * Select USB if there is voltage on VBUS. Without it nothing is changed, so a
 * UART jig that does not supply VBUS keeps working.
 */

#define MUIC_REG_STATUS1	0x04
#define MUIC_REG_STATUS2	0x05
#define MUIC_REG_CDETCTRL1	0x0A
#define MUIC_REG_CTRL1		0x0C

#define MUIC_STATUS2_VBVOLT	0x40
#define MUIC_CTRL1_USB		0x09

static int samsung_muic_max77854(const void *dtb, int node)
{
	uint8_t addr, status1, status2, cdetctrl1, ctrl1, val = MUIC_CTRL1_USB;
	gpio_i2c_info_t i2c;
	status_t status;

	status = gpio_i2c_get(dtb, node, &i2c, &addr);
	if (status)
		return status;

	status = gpio_i2c_read_reg_bytes(&i2c, addr, MUIC_REG_STATUS1, &status1, 1);
	if (!status)
		status = gpio_i2c_read_reg_bytes(&i2c, addr, MUIC_REG_STATUS2, &status2, 1);
	if (!status)
		status = gpio_i2c_read_reg_bytes(&i2c, addr, MUIC_REG_CDETCTRL1, &cdetctrl1, 1);
	if (!status)
		status = gpio_i2c_read_reg_bytes(&i2c, addr, MUIC_REG_CTRL1, &ctrl1, 1);
	if (status) {
		dprintf(CRITICAL, "max77854-muic: I2C read error: %d\n", status);
		return status;
	}

	dprintf(INFO, "max77854-muic: STATUS1: 0x%02x, STATUS2: 0x%02x, CDETCTRL1: 0x%02x, CTRL1: 0x%02x\n",
		status1, status2, cdetctrl1, ctrl1);

	if (!(status2 & MUIC_STATUS2_VBVOLT) || ctrl1 == MUIC_CTRL1_USB)
		return 0;

	status = gpio_i2c_write_reg_bytes(&i2c, addr, MUIC_REG_CTRL1, &val, 1);
	if (status) {
		dprintf(CRITICAL, "max77854-muic: I2C write error: %d\n", status);
		return status;
	}

	dprintf(INFO, "max77854-muic: Switched to USB\n");
	return 0;
}
LK2ND_DEVICE_INIT("samsung,max77854-muic", samsung_muic_max77854);
