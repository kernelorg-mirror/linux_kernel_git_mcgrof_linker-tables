#ifndef _LINUX_RANGES_H
#define _LINUX_RANGES_H

#include <linux/sections.h>

/* Linker tables shalt not use this */
#define SECTION_ADDR_IN_RANGE(name, addr)				\
	 (addr >= (unsigned long) LINUX_SECTION_START(name) &&		\
          addr <  (unsigned long) LINUX_SECTION_END(name))

#define DECLARE_SECTION_RANGE(name)					\
	 DECLARE_LINUX_SECTION_RO(char, name)

#endif /* _LINUX_RANGES_H */
