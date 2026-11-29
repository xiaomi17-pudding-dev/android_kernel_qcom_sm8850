/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * Included first by the ufs-qcom-core-*.c wrappers only: the exports of the
 * private UFS core would clash with the ones of the kernel, and its module
 * init runs from the ufs-qcom init (see ufs-qcom-core.h).
 */

#ifndef _UFS_QCOM_CORE_WRAP_H
#define _UFS_QCOM_CORE_WRAP_H

#include <linux/export.h>
#include <linux/module.h>

#include "ufs-qcom-core.h"

#undef EXPORT_SYMBOL
#undef EXPORT_SYMBOL_GPL
#undef EXPORT_SYMBOL_NS
#undef EXPORT_SYMBOL_NS_GPL
#define EXPORT_SYMBOL(sym)
#define EXPORT_SYMBOL_GPL(sym)
#define EXPORT_SYMBOL_NS(sym, ns)
#define EXPORT_SYMBOL_NS_GPL(sym, ns)

#undef module_init
#undef module_exit
#define module_init(fn)
#define module_exit(fn)

#endif /* _UFS_QCOM_CORE_WRAP_H */
