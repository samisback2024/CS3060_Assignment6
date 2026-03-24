CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = p6

all: $(TARGET)

$(TARGET): p6.c
	$(CC) $(CFLAGS) -o $(TARGET) p6.c

clean:
	rm -f $(TARGET)