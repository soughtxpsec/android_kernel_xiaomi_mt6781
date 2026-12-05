// SPDX-License-Identifier: GPL-2.0
/*
 * Copyright (C) 2019 MediaTek Inc.
 */

#include <linux/types.h>
#include <mt-plat/mtk_boot_common.h>

bool is_meta_mode(void)
{
	return get_boot_mode() == META_BOOT;
}

bool is_advanced_meta_mode(void)
{
	return get_boot_mode() == ADVMETA_BOOT;
}
