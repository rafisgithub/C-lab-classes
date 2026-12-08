#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n < 1) { fprintf(stderr, "Invalid input.\n"); return 1; }
    long long sum = 0;
    for (int i = 2; i <= n; i += 2) sum += i;
    printf("Sum of even integers from 1 to %d: %lld\n", n, sum);
    return 0;
}
