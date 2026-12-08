#include <stdio.h>

int countDivisor(int n) {
    if (n <= 0) return 0;
    int count = 0;
    for (int divisor = 1; divisor <= n / divisor; ++divisor) {
        if (n % divisor == 0) count += divisor == n / divisor ? 1 : 2;
    }
    return count;
}

int main(void) {
    int n;
    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n <= 0) { fprintf(stderr, "Invalid input.\n"); return 1; }
    printf("%d has %d positive divisors.\n", n, countDivisor(n));
    return 0;
}
