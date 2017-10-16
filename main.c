#include "qrwlock.h"

struct qrwlock lock;

int main(void)
{
	arch_read_lock(&lock);
	arch_read_unlock(&lock);
	arch_write_lock(&lock);
	arch_write_unlock(&lock);
	return 0;
}
