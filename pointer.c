#include <stdio.h>

int main(void) {
    int value = 10;
    int *pointer = &value;
    ++*pointer;
    printf("value: %d\n", value);
    printf("address of value: %p\n", (void *)&value);
    printf("pointer: %p\n", (void *)pointer);
    printf("value through pointer: %d\n", *pointer);
    return 0;
}
