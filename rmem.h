#ifndef __RMEM_H
#define __RMEM_H

#include "compiler.h"

static void __noreturn __rmem_stop(void)
{
	while (1)
		asm volatile(".inst	0xd50bb001");
}

static void noinline __rmem_thread_start(void *fn)
{
	asm volatile(".inst	0xd50bb003" :: "r" (fn) : "memory");
}

#endif /* __RMEM_H */
