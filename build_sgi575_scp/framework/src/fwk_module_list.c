/*
 * Arm SCP/MCP Software
 * Copyright (c) 2021, Arm Limited and Contributors. All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include <fwk_module.h>
#include <fwk_module_idx.h>

#include <stddef.h>

extern const struct fwk_module module_armv7m_mpu;
extern const struct fwk_module module_pl011;
extern const struct fwk_module module_cmn600;
extern const struct fwk_module module_apcontext;
extern const struct fwk_module module_ppu_v0;
extern const struct fwk_module module_ppu_v1;
extern const struct fwk_module module_system_power;
extern const struct fwk_module module_power_domain;
extern const struct fwk_module module_clock;
extern const struct fwk_module module_dmc620;
extern const struct fwk_module module_ddr_phy500;
extern const struct fwk_module module_sgi575_system;
extern const struct fwk_module module_mhu;
extern const struct fwk_module module_transport;
extern const struct fwk_module module_scmi;
extern const struct fwk_module module_sds;
extern const struct fwk_module module_system_pll;
extern const struct fwk_module module_pik_clock;
extern const struct fwk_module module_css_clock;
extern const struct fwk_module module_gtimer;
extern const struct fwk_module module_timer;
extern const struct fwk_module module_sensor;
extern const struct fwk_module module_reg_sensor;
extern const struct fwk_module module_scmi_sensor;
extern const struct fwk_module module_mock_psu;
extern const struct fwk_module module_psu;
extern const struct fwk_module module_dvfs;
extern const struct fwk_module module_scmi_perf;
extern const struct fwk_module module_scmi_power_domain;
extern const struct fwk_module module_scmi_system_power;
extern const struct fwk_module module_ssc;
extern const struct fwk_module module_system_info;
extern const struct fwk_module module_scmi_apcore;


const struct fwk_module *module_table[FWK_MODULE_IDX_COUNT] = {
    &module_armv7m_mpu,
    &module_pl011,
    &module_cmn600,
    &module_apcontext,
    &module_ppu_v0,
    &module_ppu_v1,
    &module_system_power,
    &module_power_domain,
    &module_clock,
    &module_dmc620,
    &module_ddr_phy500,
    &module_sgi575_system,
    &module_mhu,
    &module_transport,
    &module_scmi,
    &module_sds,
    &module_system_pll,
    &module_pik_clock,
    &module_css_clock,
    &module_gtimer,
    &module_timer,
    &module_sensor,
    &module_reg_sensor,
    &module_scmi_sensor,
    &module_mock_psu,
    &module_psu,
    &module_dvfs,
    &module_scmi_perf,
    &module_scmi_power_domain,
    &module_scmi_system_power,
    &module_ssc,
    &module_system_info,
    &module_scmi_apcore,

};

extern const struct fwk_module_config config_armv7m_mpu;
extern const struct fwk_module_config config_pl011;
extern const struct fwk_module_config config_cmn600;
extern const struct fwk_module_config config_apcontext;
extern const struct fwk_module_config config_ppu_v0;
extern const struct fwk_module_config config_ppu_v1;
extern const struct fwk_module_config config_system_power;
extern const struct fwk_module_config config_power_domain;
extern const struct fwk_module_config config_clock;
extern const struct fwk_module_config config_dmc620;
extern const struct fwk_module_config config_ddr_phy500;
extern const struct fwk_module_config config_sgi575_system;
extern const struct fwk_module_config config_mhu;
extern const struct fwk_module_config config_transport;
extern const struct fwk_module_config config_scmi;
extern const struct fwk_module_config config_sds;
extern const struct fwk_module_config config_system_pll;
extern const struct fwk_module_config config_pik_clock;
extern const struct fwk_module_config config_css_clock;
extern const struct fwk_module_config config_gtimer;
extern const struct fwk_module_config config_timer;
extern const struct fwk_module_config config_sensor;
extern const struct fwk_module_config config_reg_sensor;
extern const struct fwk_module_config config_scmi_sensor;
extern const struct fwk_module_config config_mock_psu;
extern const struct fwk_module_config config_psu;
extern const struct fwk_module_config config_dvfs;
extern const struct fwk_module_config config_scmi_perf;
extern const struct fwk_module_config config_scmi_power_domain;
extern const struct fwk_module_config config_scmi_system_power;
extern const struct fwk_module_config config_ssc;
extern const struct fwk_module_config config_system_info;
extern const struct fwk_module_config config_scmi_apcore;


const struct fwk_module_config *module_config_table[FWK_MODULE_IDX_COUNT] = {
    &config_armv7m_mpu,
    &config_pl011,
    &config_cmn600,
    &config_apcontext,
    &config_ppu_v0,
    &config_ppu_v1,
    &config_system_power,
    &config_power_domain,
    &config_clock,
    &config_dmc620,
    &config_ddr_phy500,
    &config_sgi575_system,
    &config_mhu,
    &config_transport,
    &config_scmi,
    &config_sds,
    &config_system_pll,
    &config_pik_clock,
    &config_css_clock,
    &config_gtimer,
    &config_timer,
    &config_sensor,
    &config_reg_sensor,
    &config_scmi_sensor,
    &config_mock_psu,
    &config_psu,
    &config_dvfs,
    &config_scmi_perf,
    &config_scmi_power_domain,
    &config_scmi_system_power,
    &config_ssc,
    &config_system_info,
    &config_scmi_apcore,

};
