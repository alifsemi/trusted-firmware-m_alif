#-------------------------------------------------------------------------------
# Copyright (c) 2026 Analog Devices, Inc.
#
# SPDX-License-Identifier: BSD-3-Clause
#
#-------------------------------------------------------------------------------

# MRAM is programmed 128 bits at a time. The flash layout reserves a scratch
# area for the swap upgrade strategies, but only the overwrite-only strategy
# is supported for now.
tfm_invalid_config(BL2 AND NOT MCUBOOT_ALIGN_VAL EQUAL 16)
tfm_invalid_config(BL2 AND NOT MCUBOOT_UPGRADE_STRATEGY STREQUAL "OVERWRITE_ONLY")

# The memory layout and the image headers assume that MCUboot boots TF-M
tfm_invalid_config(NOT BL2)

# Only isolation level 1 is implemented
tfm_invalid_config(TFM_ISOLATION_LEVEL GREATER 1)

# The Firmware Update partition is not ported yet
tfm_invalid_config(TFM_PARTITION_FIRMWARE_UPDATE)
