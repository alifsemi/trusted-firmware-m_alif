/*
 * Copyright (c) 2026 Analog Devices, Inc.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 *
 */

/*
 * Ensemble memory map as seen from an RTSS core. There are no separate
 * secure and non-secure aliases, the security attribution is done by the SAU.
 *
 * The header is also used by the linker script, so no integer suffixes.
 */

#ifndef __PLATFORM_BASE_ADDRESS_H__
#define __PLATFORM_BASE_ADDRESS_H__

/* Memories */
#define ALIF_DTCM_BASE                 0x20000000
/*
 * SRAM0 and SRAM1 at 0x02000000 and their striped view at 0x03000000. The
 * DTCM mirror of the RTSS-HP core in between cannot be accessed by the CPUs.
 */
#define ALIF_SRAM_BASE                 0x02000000
#define ALIF_SRAM_LIMIT                0x037FFFFF
#define ALIF_MRAM_BASE                 0x80000000
#define ALIF_OSPI_CTRL_BASE            0x83000000 /* OSPI0, AES0, OSPI1, AES1 */
#define ALIF_OSPI_CTRL_LIMIT           0x83003FFF
#define ALIF_OSPI_XIP_BASE             0xA0000000 /* OSPI0 and OSPI1 */
#define ALIF_OSPI_XIP_LIMIT            0xDFFFFFFF

/* Peripheral regions */
#define ALIF_HOST_PERIPH_BASE          0x1A000000
#define ALIF_HOST_PERIPH_LIMIT         0x1AFFFFFF
#define ALIF_PERIPH_BASE               0x40000000
#define ALIF_PERIPH_LIMIT              0x4FFFFFFF

/* Cortex-M55 DTCM gate unit */
#define ALIF_DTGU_BASE                 0xE001E600

/* Peripherals used by the secure image */
#define ALIF_PINMUX_BASE               0x1A603000
#define ALIF_CLKCTL_PER_SLV_BASE       0x4902F000
#define ALIF_UART_BASE(n)              (0x49018000 + ((n) * 0x1000))

#endif /* __PLATFORM_BASE_ADDRESS_H__ */
