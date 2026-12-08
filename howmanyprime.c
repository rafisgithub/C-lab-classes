#include <stdio.h>

static int is_prime(int n) {
    if (n < 2) return 0;
    for (int divisor = 2; divisor <= n / divisor; ++divisor) if (n % divisor == 0) return 0;
    return 1;
}

int main(void) {
    int first, last, count = 0;
    printf("Enter an inclusive range: ");
    if (scanf("%d %d", &first, &last) != 2 || first > last) { fprintf(stderr, "Invalid range.\n"); return 1; }
    for (int value = first; value <= last; ++value) {
        if (is_prime(value)) { printf("%d\n", value); ++count; }
        if (value == 2147483647) break;
    }
    printf("Total primes: %d\n", count);
    return 0;
}
