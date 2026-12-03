#-------------------------------------------------------------------------------
# Copyright (c) 2026 Analog Devices, Inc.
#
# SPDX-License-Identifier: BSD-3-Clause
#
#-------------------------------------------------------------------------------

# Platform-specific configurations
set(CONFIG_TFM_USE_TRUSTZONE            ON)
set(TFM_MULTI_CORE_TOPOLOGY             OFF)

# MRAM is programmed 128 bits at a time
set(MCUBOOT_ALIGN_VAL                   16          CACHE STRING    "align option for mcuboot and build image with imgtool [1, 2, 4, 8, 16, 32]")

# The vector tables follow the image header and must be 2 KB aligned
set(BL2_HEADER_SIZE                     0x800       CACHE STRING    "Header size")
