#include <stdio.h>

int main(void) {
    long long base;
    unsigned int exponent;
    printf("Enter an integer base and non-negative exponent: ");
    if (scanf("%lld %u", &base, &exponent) != 2 || exponent > 63) { fprintf(stderr, "Invalid input (exponent must be 0-63).\n"); return 1; }
    long long result = 1;
    for (unsigned int i = 0; i < exponent; ++i) result *= base;
    printf("Result: %lld\n", result);
    return 0;
}
