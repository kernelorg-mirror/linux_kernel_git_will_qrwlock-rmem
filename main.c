#include "qrwlock.h"

struct qrwlock lock = __ARCH_RW_LOCK_UNLOCKED;

/*
 * Test driver for qrwlock.
 * Want to ensure that writers are serialised wrt everybody else.
 */
static void writer(void)
{
	arch_write_lock(&lock);
	arch_write_unlock(&lock);
}

static void reader(void)
{
	arch_read_lock(&lock);
	arch_read_unlock(&lock);
}

void _start(void)
{
	__rmem_thread_start(writer);
	//__rmem_thread_start(reader);
	reader();
}
