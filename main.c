#include "qrwlock.h"

struct qrwlock lock;

void abort(void)
{
	while (1);
}

int main(void)
{
	arch_read_lock(&lock);
	arch_read_unlock(&lock);
	arch_write_lock(&lock);
	arch_write_unlock(&lock);
	return 0;
}
