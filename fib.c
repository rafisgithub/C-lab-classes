#include <stdio.h>

int main(void) {
    int count;
    printf("How many Fibonacci terms? ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 93) { fprintf(stderr, "Enter a count from 1 to 93.\n"); return 1; }
    unsigned long long a = 0, b = 1;
    for (int i = 0; i < count; ++i) {
        printf("%s%llu", i ? " " : "", a);
        unsigned long long next = a + b;
        a = b; b = next;
    }
    putchar('\n');
    return 0;
}
