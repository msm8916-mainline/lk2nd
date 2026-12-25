// SPDX-License-Identifier: GPL-2.0-only

#include <debug.h>
#include <err.h>
#include <mipi_dsi.h>
#include <platform/gpio.h>
#include <platform/timer.h>
#include <pm8x41_wled.h>
#include <qpnp_wled.h>
#include <target/display.h>

#include <panel.h>
#include <panel_display.h>

#include <lk2nd/panel.h>

#include "generated/panels.h"

#define WT86617_GPIO_LCD_VSP_EN		93
#define WT86617_GPIO_LCD_VSN_EN		94
#define WT86617_GPIO_BKL_EN		98
#define WT86617_GPIO_LCD_PANEL_EN	99

#define WT86617_DEFAULT_PANEL		0

enum wt86617_panel {
	WT86617_SAMSUNG_7AA6X01_HLT_NEW = 0,
	WT86617_SAMSUNG_7AA6X01_HLT,
	WT86617_ILI9881C_TXD,
	WT86617_ILI9881C_YJ,
	WT86617_NT35523B,
	WT86617_PANEL_COUNT,
};

static int wt86617_panel_idx = WT86617_DEFAULT_PANEL - 1;

static void wt86617_wled_init(void)
{
	static bool wled_initialized = false;
	struct qpnp_wled_config_data config = {
		.display_type = 0,
		.lab_init_volt = 4600000,
		.ibb_init_volt = 1400000,
		.lab_ibb_swire_control = false,
		.wled_avdd_control = false,
		.lab_min_volt = 5500000,
		.lab_max_volt = 5500000,
		.ibb_min_volt = 5500000,
		.ibb_max_volt = 5500000,
		.pwr_up_delay = 3,
		.pwr_down_delay = 3,
		.ibb_discharge_en = 1,
	};

	if (wled_initialized)
		return;

	pm8x41_wled_config_slave_id(3);
	qpnp_wled_init(&config);
	wled_initialized = true;
}

static void wt86617_vsp_vsn_enable(bool enable)
{
	if (enable) {
		gpio_tlmm_config(WT86617_GPIO_LCD_VSP_EN, 0,
				 GPIO_OUTPUT, GPIO_NO_PULL, GPIO_8MA, 1);
		gpio_set_dir(WT86617_GPIO_LCD_VSP_EN, 2);
		mdelay(5);

		gpio_tlmm_config(WT86617_GPIO_LCD_VSN_EN, 0,
				 GPIO_OUTPUT, GPIO_NO_PULL, GPIO_8MA, 1);
		gpio_set_dir(WT86617_GPIO_LCD_VSN_EN, 2);
		mdelay(5);

		gpio_tlmm_config(WT86617_GPIO_LCD_PANEL_EN, 0,
				 GPIO_OUTPUT, GPIO_NO_PULL, GPIO_8MA, 1);
		gpio_set_dir(WT86617_GPIO_LCD_PANEL_EN, 2);
	} else {
		gpio_set_dir(WT86617_GPIO_LCD_VSN_EN, 0);
		mdelay(5);
		gpio_set_dir(WT86617_GPIO_LCD_VSP_EN, 0);
		gpio_set_dir(WT86617_GPIO_LCD_PANEL_EN, 0);
	}
}

int oem_panel_rotation(void)
{
	return NO_ERROR;
}

int oem_panel_on(void)
{
	if (wt86617_panel_idx != WT86617_NT35523B) {
		wt86617_wled_init();
		qpnp_wled_enable_backlight(1);
	}

	gpio_tlmm_config(WT86617_GPIO_BKL_EN, 0,
			 GPIO_OUTPUT, GPIO_NO_PULL, GPIO_8MA, 1);
	gpio_set_dir(WT86617_GPIO_BKL_EN, 2);

	return NO_ERROR;
}

int oem_panel_off(void)
{
	gpio_set_dir(WT86617_GPIO_BKL_EN, 0);
	return NO_ERROR;
}

uint32_t oem_panel_max_auto_detect_panels(void)
{
	return WT86617_PANEL_COUNT;
}

static void wt86617_select_panel(int idx, struct panel_struct *panel,
				 struct msm_panel_info *pinfo,
				 struct mdss_dsi_phy_ctrl *phy_db)
{
	switch (idx) {
		case WT86617_SAMSUNG_7AA6X01_HLT_NEW:
			panel_samsung_7aa6x01_720p_video_hlt_new_select(panel, pinfo, phy_db);
			pinfo->mipi.signature = 0x3456;
			pinfo->mipi.tx_eot_append = true;
			pinfo->disable_wled_labibb = true;
			break;
		case WT86617_SAMSUNG_7AA6X01_HLT:
			panel_samsung_7aa6x01_720p_video_hlt_select(panel, pinfo, phy_db);
			pinfo->mipi.signature = 0xa5a5;
			pinfo->mipi.tx_eot_append = true;
			pinfo->disable_wled_labibb = true;
			break;
		case WT86617_ILI9881C_TXD:
			panel_ili9881c_txd_720p_video_select(panel, pinfo, phy_db);
			pinfo->mipi.signature = 0x1234;
			pinfo->disable_wled_labibb = true;
			break;
		case WT86617_ILI9881C_YJ:
			panel_ili9881c_yj_720p_video_select(panel, pinfo, phy_db);
			pinfo->mipi.signature = 0x9881;
			pinfo->disable_wled_labibb = true;
			break;
		case WT86617_NT35523B:
		default:
			/* NT35523B uses PMI8937 LAB/IBB instead of external VSP/VSN GPIOs */
			panel_nt35523b_720p_video_select(panel, pinfo, phy_db);
			pinfo->disable_wled_labibb = false;
			break;
	}

	phy_db->regulator_mode = DSI_PHY_REGULATOR_LDO_MODE;
}

const char *lk2nd_oem_panel_name(void)
{
	struct panel_struct panel;
	struct msm_panel_info pinfo;
	struct mdss_dsi_phy_ctrl phy_db;
	int idx = (wt86617_panel_idx < 0) ? WT86617_DEFAULT_PANEL : wt86617_panel_idx;

	wt86617_select_panel(idx, &panel, &pinfo, &phy_db);
	return panel.paneldata->panel_node_id;
}

int oem_panel_select(const char *panel_name, struct panel_struct *panel,
		     struct msm_panel_info *pinfo, struct mdss_dsi_phy_ctrl *phy_db)
{
	wt86617_panel_idx = (wt86617_panel_idx + 1) % WT86617_PANEL_COUNT;

	gpio_tlmm_config(WT86617_GPIO_BKL_EN, 0,
			 GPIO_OUTPUT, GPIO_NO_PULL, GPIO_8MA, 1);
	gpio_set_dir(WT86617_GPIO_BKL_EN, 0);

	wt86617_vsp_vsn_enable(wt86617_panel_idx != WT86617_NT35523B);
	wt86617_select_panel(wt86617_panel_idx, panel, pinfo, phy_db);

	return PANEL_TYPE_DSI;
}
