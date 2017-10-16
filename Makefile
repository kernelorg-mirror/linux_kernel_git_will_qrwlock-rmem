CC=aarch64-linux-gnu-gcc
CFLAGS=-Wall -O2 -fno-strict-aliasing
TARGET=qrwlock
OBJS= main.o qrwlock.o

$(TARGET) : $(OBJS) kernel.h
all: $(TARGET)

clean:
	rm -f $(TARGET) $(OBJS)

.PHONY: clean
