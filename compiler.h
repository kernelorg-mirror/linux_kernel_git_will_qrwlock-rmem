#ifndef __COMPILER_H
#define __COMPILER_H

#ifndef __LITTLE_ENDIAN
#if __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
#define __LITTLE_ENDIAN
#else
#define __BIG_ENDIAN
#endif
#endif

#define barrier()	asm volatile("" ::: "memory")
#define __branch_check__(x, expect, is_constant) ({			\
			int ______r;					\
			______r = __builtin_expect(!!(x), expect);	\
			______r;					\
		})

#define likely(x)	(__branch_check__(x, 1, __builtin_constant_p(x)))
#define unlikely(x)	(__branch_check__(x, 0, __builtin_constant_p(x)))
#define __force
#define __aligned(x)	__attribute__((aligned(x)))
#define __always_inline	inline __attribute__((always_inline))
#define noinline	__attribute__((noinline))
#define __noreturn	__attribute__((noreturn))
#define _THIS_IP_	({ __label__ __here; __here: (unsigned long)&&__here; })
#define __pure		__attribute__((pure))
#define unreachable()	(__builtin_unreachable())
#define prefetchw(p)    (__builtin_prefetch((p), 1))

typedef	int		bool;
#define true		(1)
#define false		(0)

typedef unsigned char		u8;
typedef unsigned short		u16;
typedef unsigned int		u32;
typedef unsigned long long	u64;

#define NULL	((void *)0)

#endif /* __COMPILER_H */
