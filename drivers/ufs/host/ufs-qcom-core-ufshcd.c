// SPDX-License-Identifier: GPL-2.0-only
/* ACK drivers/ufs/core/ufshcd.c, built into ufs-qcom.ko: see ufs-qcom-core.h */

#include "ufs-qcom-core-wrap.h"

#include "ufs-qcom-core/ufshcd.c.h"

int __init ufs_qcom_core_init(void)
{
	return ufshcd_core_init();
}

void __exit ufs_qcom_core_exit(void)
{
	ufshcd_core_exit();
}
