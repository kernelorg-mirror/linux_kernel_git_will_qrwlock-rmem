CC=aarch64-linux-gnu-gcc
CFLAGS=-Wall -O2 -fno-strict-aliasing -g -ffreestanding
LDFLAGS=-static -nostdlib
TARGET=qspinlock
HDRS=compiler.h kernel.h rmem.h qspinlock.h
OBJS=main.o qspinlock.o

$(TARGET) : $(OBJS) $(HDRS)
all: $(TARGET)

clean:
	rm -f $(TARGET) $(OBJS) tags

tags:
	ctags -R .

.PHONY: clean all tags
