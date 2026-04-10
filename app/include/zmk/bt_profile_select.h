/*
 * Copyright (c) 2024 The ZMK Contributors
 *
 * SPDX-License-Identifier: MIT
 */

#pragma once

#include <zmk/hid.h>

void zmk_bt_profile_select_process_report(struct zmk_hid_bt_select_report_body *report);
