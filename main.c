#include "qspinlock.h"
#include "rmem.h"

typedef arch_spinlock_t		spinlock_t;
#define SPIN_LOCK_UNLOCKED	__ARCH_SPIN_LOCK_UNLOCKED
#define spin_lock		arch_spin_lock
#define spin_unlock		arch_spin_unlock

unsigned long __rmem_stop_addr = 0x0;
spinlock_t lock = SPIN_LOCK_UNLOCKED;
static int count = 0;

/*
 * Test driver for qspinlock.
 */
static void locker(unsigned long tid)
{
	__set_smp_processor_id(tid);

	spin_lock(&lock);
	count++;
	spin_unlock(&lock);
}

void _start(void)
{
	__rmem_thread_start(locker);
//	__rmem_thread_start(locker);
	locker(0);
}
