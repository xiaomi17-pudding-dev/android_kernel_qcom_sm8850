/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * Private UFS core of ufs-qcom.ko (CONFIG_SCSI_UFS_QCOM_PRIVATE_CORE).
 *
 * Some bootloaders pass initcall_blacklist=ufshcd_core_init, so the UFS core
 * built into the kernel never registers its device W-LUN driver (UFS device
 * power management, power-off notification on shutdown). ufs-qcom.ko then
 * carries its own instance of the unmodified ACK UFS core: the sources are
 * copied from ACK at build time (common_sources.bzl) and compiled through the
 * ufs-qcom-core-*.c wrappers (see ufs-qcom-core-wrap.h), and the core init
 * runs from the ufs-qcom init.
 */

#ifndef _UFS_QCOM_CORE_H
#define _UFS_QCOM_CORE_H

int ufs_qcom_core_init(void);
void ufs_qcom_core_exit(void);

#endif /* _UFS_QCOM_CORE_H */
