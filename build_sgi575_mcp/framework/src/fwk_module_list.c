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
extern const struct fwk_module module_clock;
extern const struct fwk_module module_pcid;
extern const struct fwk_module module_timer;
extern const struct fwk_module module_gtimer;
extern const struct fwk_module module_mcp_platform;


const struct fwk_module *module_table[FWK_MODULE_IDX_COUNT] = {
    &module_armv7m_mpu,
    &module_pl011,
    &module_clock,
    &module_pcid,
    &module_timer,
    &module_gtimer,
    &module_mcp_platform,

};

extern const struct fwk_module_config config_armv7m_mpu;
extern const struct fwk_module_config config_pl011;
extern const struct fwk_module_config config_clock;
extern const struct fwk_module_config config_pcid;
extern const struct fwk_module_config config_timer;
extern const struct fwk_module_config config_gtimer;
extern const struct fwk_module_config config_mcp_platform;


const struct fwk_module_config *module_config_table[FWK_MODULE_IDX_COUNT] = {
    &config_armv7m_mpu,
    &config_pl011,
    &config_clock,
    &config_pcid,
    &config_timer,
    &config_gtimer,
    &config_mcp_platform,

};
