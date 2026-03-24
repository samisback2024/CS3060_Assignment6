#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <hexadecimal logical address>\n", argv[0]);
        return 1;
    }

    char *endptr;
    unsigned long addr = strtoul(argv[1], &endptr, 16);

    if (*endptr != '\0') {
        fprintf(stderr, "Invalid hexadecimal input: %s\n", argv[1]);
        return 1;
    }

    unsigned long page_index = addr >> 12;
    unsigned long offset = addr & 0xFFF;

    printf("Logical Addr:0x%08lX - Page Index:0x%08lX - Offset:0x%08lX\n",
           addr, page_index, offset);

    return 0;
}