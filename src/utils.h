/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * Various helpers
 * Copyright (C) 2026 The Asahi Linux Contributors
 */

#ifndef __UTILS_H__
#define __UTILS_H__

#include <stdint.h>

#define ALIGN_UP(sz, align) (((sz) + (align - 1)) & ~(align - 1))
#define DIV_ROUND_UP(n, d) (((n) + (d - 1)) / d)

static uint32_t roundup_pow_of_two(uint32_t val)
{
    if (val <= 1)
        return 1;

    return 1 << (32 - __builtin_clz(val - 1));
}

#endif /* __UTILS_H__ */
