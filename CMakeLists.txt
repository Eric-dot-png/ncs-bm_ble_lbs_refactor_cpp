#
# Copyright (c) 2025 Nordic Semiconductor ASA
#
# SPDX-License-Identifier: LicenseRef-Nordic-5-Clause
#

cmake_minimum_required(VERSION 3.20.0)

find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})
project(ble_lbs)

target_sources(app PRIVATE "${CMAKE_CURRENT_LIST_DIR}/src/main.cpp")
target_include_directories(app PRIVATE "${CMAKE_CURRENT_LIST_DIR}/src")
target_compile_options(app PRIVATE -Wall -Wextra -std=c++23)

