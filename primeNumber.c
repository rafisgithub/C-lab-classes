#include <stdio.h>

int main(void) {
    int n;
    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1) { fprintf(stderr, "Invalid integer.\n"); return 1; }
    int prime = n > 1;
    for (int divisor = 2; prime && divisor <= n / divisor; ++divisor) if (n % divisor == 0) prime = 0;
    printf("%d is %sprime.\n", n, prime ? "" : "not ");
    return 0;
}
