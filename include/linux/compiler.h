#ifndef __LINUX_COMPILER_H
#define __LINUX_COMPILER_H

#include <linux/sections.h>

#ifdef CONFIG_KPROBES
#define __kprobes	__LINUX_SECTION(SECTION_TEXT, kprobes)
#endif

#endif /* __LINUX_COMPILER_H */
