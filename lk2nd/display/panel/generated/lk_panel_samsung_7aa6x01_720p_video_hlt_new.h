// SPDX-License-Identifier: GPL-2.0-only
// Copyright (c) 2026 FIXME
// Generated with linux-mdss-dsi-panel-driver-generator from vendor device tree:
//   Copyright (c) 2014, The Linux Foundation. All rights reserved. (FIXME)

#ifndef _PANEL_SAMSUNG_7AA6X01_720P_VIDEO_HLT_NEW_H_
#define _PANEL_SAMSUNG_7AA6X01_720P_VIDEO_HLT_NEW_H_

#include <mipi_dsi.h>
#include <panel_display.h>
#include <panel.h>
#include <string.h>

static struct panel_config samsung_7aa6x01_720p_video_hlt_new_panel_data = {
	.panel_node_id = "qcom,mdss_dsi_samsung_7aa6x01_720p_video_hlt_new",
	.panel_controller = "dsi:0:",
	.panel_compatible = "qcom,mdss-dsi-panel",
	.panel_type = 0,
	.panel_destination = "DISPLAY_1",
	/* .panel_orientation not supported yet */
	.panel_framerate = 60,
	.panel_lp11_init = 1,
	.panel_init_delay = 50000,
};

static struct panel_resolution samsung_7aa6x01_720p_video_hlt_new_panel_res = {
	.panel_width = 720,
	.panel_height = 1280,
	.hfront_porch = 168,
	.hback_porch = 160,
	.hpulse_width = 8,
	.hsync_skew = 0,
	.vfront_porch = 16,
	.vback_porch = 12,
	.vpulse_width = 4,
	/* Borders not supported yet */
};

static struct color_info samsung_7aa6x01_720p_video_hlt_new_color = {
	.color_format = 24,
	.color_order = DSI_RGB_SWAP_RGB,
	.underflow_color = 0xff,
	/* Borders and pixel packing not supported yet */
};

static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_0[] = {
	0x03, 0x00, 0x39, 0xc0, 0xf0, 0x5a, 0x5a, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_1[] = {
	0x03, 0x00, 0x39, 0xc0, 0xf1, 0x5a, 0x5a, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_2[] = {
	0x03, 0x00, 0x39, 0xc0, 0xfc, 0x5a, 0x5a, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_3[] = {
	0x07, 0x00, 0x39, 0xc0, 0xb1, 0x25, 0x40, 0xe8,
	0x10, 0x00, 0x22, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_4[] = {
	0x05, 0x00, 0x39, 0xc0, 0xf2, 0x10, 0x10, 0x0e,
	0x0d, 0xff, 0xff, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_5[] = {
	0x08, 0x00, 0x39, 0xc0, 0xf6, 0x04, 0x8c, 0x0f,
	0x80, 0x46, 0x00, 0x00
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_6[] = {
	0x17, 0x00, 0x39, 0xc0, 0xf7, 0x2c, 0x2d, 0x14,
	0x16, 0x18, 0x1a, 0x1c, 0x1e, 0x0c, 0x01, 0x0e,
	0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
	0x04, 0x01, 0x01, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_7[] = {
	0x17, 0x00, 0x39, 0xc0, 0xf8, 0x2c, 0x2d, 0x15,
	0x17, 0x19, 0x1b, 0x1d, 0x1f, 0x0d, 0x01, 0x0f,
	0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
	0x05, 0x01, 0x01, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_8[] = {
	0x0c, 0x00, 0x39, 0xc0, 0xef, 0x3e, 0x09, 0x00,
	0x40, 0x06, 0xab, 0x89, 0x67, 0x45, 0x23, 0x01
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_9[] = {
	0x02, 0x00, 0x39, 0xc0, 0xb0, 0x15, 0xff, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_10[] = {
	0x02, 0x00, 0x39, 0xc0, 0xef, 0x0c, 0xff, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_11[] = {
	0x02, 0x00, 0x39, 0xc0, 0xb0, 0x1a, 0xff, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_12[] = {
	0x04, 0x00, 0x39, 0xc0, 0xef, 0x66, 0x33, 0x08
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_13[] = {
	0x0b, 0x00, 0x39, 0xc0, 0xee, 0x23, 0x23, 0x45,
	0x23, 0x33, 0x33, 0x33, 0x33, 0x10, 0x54, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_14[] = {
	0x02, 0x00, 0x39, 0xc0, 0xb0, 0x10, 0xff, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_15[] = {
	0x09, 0x00, 0x39, 0xc0, 0xee, 0x89, 0x00, 0x00,
	0x00, 0x01, 0xab, 0x00, 0x00, 0xff, 0xff, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_16[] = {
	0x0c, 0x00, 0x39, 0xc0, 0xed, 0xc0, 0x3a, 0x3a,
	0x3a, 0x3a, 0x10, 0x10, 0x04, 0x04, 0x11, 0x22
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_17[] = {
	0x02, 0x00, 0x39, 0xc0, 0xc5, 0x21, 0xff, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_18[] = {
	0x02, 0x00, 0x39, 0xc0, 0xfe, 0x48, 0xff, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_19[] = {
	0x03, 0x00, 0x39, 0xc0, 0xc8, 0x24, 0x53, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_20[] = {
	0x12, 0x00, 0x39, 0xc0, 0xfa, 0x10, 0x30, 0x13,
	0x16, 0x09, 0x0c, 0x10, 0x0f, 0x0f, 0x16, 0x1a,
	0x1b, 0x1c, 0x1c, 0x1d, 0x1f, 0x29, 0xff, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_21[] = {
	0x12, 0x00, 0x39, 0xc0, 0xfb, 0x10, 0x30, 0x13,
	0x16, 0x09, 0x0c, 0x10, 0x0f, 0x0f, 0x16, 0x1a,
	0x1b, 0x1c, 0x1c, 0x1d, 0x1f, 0x29, 0xff, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_22[] = {
	0x03, 0x00, 0x39, 0xc0, 0xf0, 0xa5, 0xa5, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_23[] = {
	0x03, 0x00, 0x39, 0xc0, 0xf1, 0xa5, 0xa5, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_24[] = {
	0x03, 0x00, 0x39, 0xc0, 0xfc, 0xa5, 0xa5, 0xff
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_25[] = {
	0x11, 0x00, 0x05, 0x80
};
static char samsung_7aa6x01_720p_video_hlt_new_on_cmd_26[] = {
	0x29, 0x00, 0x05, 0x80
};

static struct mipi_dsi_cmd samsung_7aa6x01_720p_video_hlt_new_on_command[] = {
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_0), samsung_7aa6x01_720p_video_hlt_new_on_cmd_0, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_1), samsung_7aa6x01_720p_video_hlt_new_on_cmd_1, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_2), samsung_7aa6x01_720p_video_hlt_new_on_cmd_2, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_3), samsung_7aa6x01_720p_video_hlt_new_on_cmd_3, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_4), samsung_7aa6x01_720p_video_hlt_new_on_cmd_4, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_5), samsung_7aa6x01_720p_video_hlt_new_on_cmd_5, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_6), samsung_7aa6x01_720p_video_hlt_new_on_cmd_6, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_7), samsung_7aa6x01_720p_video_hlt_new_on_cmd_7, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_8), samsung_7aa6x01_720p_video_hlt_new_on_cmd_8, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_9), samsung_7aa6x01_720p_video_hlt_new_on_cmd_9, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_10), samsung_7aa6x01_720p_video_hlt_new_on_cmd_10, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_11), samsung_7aa6x01_720p_video_hlt_new_on_cmd_11, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_12), samsung_7aa6x01_720p_video_hlt_new_on_cmd_12, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_13), samsung_7aa6x01_720p_video_hlt_new_on_cmd_13, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_14), samsung_7aa6x01_720p_video_hlt_new_on_cmd_14, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_15), samsung_7aa6x01_720p_video_hlt_new_on_cmd_15, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_16), samsung_7aa6x01_720p_video_hlt_new_on_cmd_16, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_17), samsung_7aa6x01_720p_video_hlt_new_on_cmd_17, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_18), samsung_7aa6x01_720p_video_hlt_new_on_cmd_18, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_19), samsung_7aa6x01_720p_video_hlt_new_on_cmd_19, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_20), samsung_7aa6x01_720p_video_hlt_new_on_cmd_20, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_21), samsung_7aa6x01_720p_video_hlt_new_on_cmd_21, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_22), samsung_7aa6x01_720p_video_hlt_new_on_cmd_22, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_23), samsung_7aa6x01_720p_video_hlt_new_on_cmd_23, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_24), samsung_7aa6x01_720p_video_hlt_new_on_cmd_24, 0 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_25), samsung_7aa6x01_720p_video_hlt_new_on_cmd_25, 120 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_on_cmd_26), samsung_7aa6x01_720p_video_hlt_new_on_cmd_26, 20 },
};

static char samsung_7aa6x01_720p_video_hlt_new_off_cmd_0[] = {
	0x28, 0x00, 0x05, 0x80
};
static char samsung_7aa6x01_720p_video_hlt_new_off_cmd_1[] = {
	0x10, 0x00, 0x05, 0x80
};

static struct mipi_dsi_cmd samsung_7aa6x01_720p_video_hlt_new_off_command[] = {
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_off_cmd_0), samsung_7aa6x01_720p_video_hlt_new_off_cmd_0, 50 },
	{ sizeof(samsung_7aa6x01_720p_video_hlt_new_off_cmd_1), samsung_7aa6x01_720p_video_hlt_new_off_cmd_1, 150 },
};

static struct command_state samsung_7aa6x01_720p_video_hlt_new_state = {
	.oncommand_state = 0,
	.offcommand_state = 1,
};

static struct commandpanel_info samsung_7aa6x01_720p_video_hlt_new_command_panel = {
	/* Unused, this is a video mode panel */
};

static struct videopanel_info samsung_7aa6x01_720p_video_hlt_new_video_panel = {
	.hsync_pulse = 1,
	.hfp_power_mode = 0,
	.hbp_power_mode = 1,
	.hsa_power_mode = 0,
	.bllp_eof_power_mode = 1,
	.bllp_power_mode = 1,
	.traffic_mode = 2,
	/* This is bllp_eof_power_mode and bllp_power_mode combined */
	.bllp_eof_power = 1 << 3 | 1 << 0,
};

static struct lane_configuration samsung_7aa6x01_720p_video_hlt_new_lane_config = {
	.dsi_lanes = 4,
	.dsi_lanemap = 0,
	.lane0_state = 1,
	.lane1_state = 1,
	.lane2_state = 1,
	.lane3_state = 1,
	.force_clk_lane_hs = 0,
};

static const uint32_t samsung_7aa6x01_720p_video_hlt_new_timings[] = {
	0x8b, 0x1e, 0x14, 0x00, 0x44, 0x4a, 0x18, 0x22, 0x19, 0x03, 0x04, 0x00
};

static struct panel_timing samsung_7aa6x01_720p_video_hlt_new_timing_info = {
	.tclk_post = 0x04,
	.tclk_pre = 0x1c,
};

static struct panel_reset_sequence samsung_7aa6x01_720p_video_hlt_new_reset_seq = {
	.pin_state = { 1, 0, 1 },
	.sleep = { 10, 20, 20 },
	.pin_direction = 2,
};

static struct backlight samsung_7aa6x01_720p_video_hlt_new_backlight = {
	.bl_interface_type = BL_WLED,
	.bl_min_level = 1,
	.bl_max_level = 4095,
};

static inline void panel_samsung_7aa6x01_720p_video_hlt_new_select(struct panel_struct *panel,
								   struct msm_panel_info *pinfo,
								   struct mdss_dsi_phy_ctrl *phy_db)
{
	panel->paneldata = &samsung_7aa6x01_720p_video_hlt_new_panel_data;
	panel->panelres = &samsung_7aa6x01_720p_video_hlt_new_panel_res;
	panel->color = &samsung_7aa6x01_720p_video_hlt_new_color;
	panel->videopanel = &samsung_7aa6x01_720p_video_hlt_new_video_panel;
	panel->commandpanel = &samsung_7aa6x01_720p_video_hlt_new_command_panel;
	panel->state = &samsung_7aa6x01_720p_video_hlt_new_state;
	panel->laneconfig = &samsung_7aa6x01_720p_video_hlt_new_lane_config;
	panel->paneltiminginfo = &samsung_7aa6x01_720p_video_hlt_new_timing_info;
	panel->panelresetseq = &samsung_7aa6x01_720p_video_hlt_new_reset_seq;
	panel->backlightinfo = &samsung_7aa6x01_720p_video_hlt_new_backlight;
	pinfo->mipi.panel_on_cmds = samsung_7aa6x01_720p_video_hlt_new_on_command;
	pinfo->mipi.panel_off_cmds = samsung_7aa6x01_720p_video_hlt_new_off_command;
	pinfo->mipi.num_of_panel_on_cmds = ARRAY_SIZE(samsung_7aa6x01_720p_video_hlt_new_on_command);
	pinfo->mipi.num_of_panel_off_cmds = ARRAY_SIZE(samsung_7aa6x01_720p_video_hlt_new_off_command);
	memcpy(phy_db->timing, samsung_7aa6x01_720p_video_hlt_new_timings, TIMING_SIZE);
	phy_db->regulator_mode = DSI_PHY_REGULATOR_DCDC_MODE;
}

#endif /* _PANEL_SAMSUNG_7AA6X01_720P_VIDEO_HLT_NEW_H_ */
