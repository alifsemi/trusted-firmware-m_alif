/*
 * Copyright (c) 2026 Analog Devices, Inc.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 *
 */

#ifndef __SYSTEM_ENSEMBLE_H__
#define __SYSTEM_ENSEMBLE_H__

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef void(*VECTOR_TABLE_Type)(void);

extern uint32_t SystemCoreClock;

void SystemInit(void);
void SystemCoreClockUpdate(void);

#ifdef __cplusplus
}
#endif

#endif /* __SYSTEM_ENSEMBLE_H__ */
