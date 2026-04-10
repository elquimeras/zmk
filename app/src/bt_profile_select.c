/*
 * Copyright (c) 2024 The ZMK Contributors
 *
 * SPDX-License-Identifier: MIT
 */

#include <zephyr/logging/log.h>
LOG_MODULE_DECLARE(zmk, CONFIG_ZMK_LOG_LEVEL);

#include <zmk/ble.h>
#include <zmk/hid.h>
#include <zmk/bt_profile_select.h>

void zmk_bt_profile_select_process_report(struct zmk_hid_bt_select_report_body *report) {
    if (report->profile_index >= ZMK_BLE_PROFILE_COUNT) {
        LOG_ERR("Invalid BT profile index: %d", report->profile_index);
        return;
    }
    LOG_DBG("Switching to BT profile: %d", report->profile_index);
    zmk_ble_prof_select(report->profile_index);
}
