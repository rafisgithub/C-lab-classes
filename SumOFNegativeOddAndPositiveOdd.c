#include <stdio.h>

int main(void) {
    int n, sum = 0;
    printf("Enter a positive integer n for 1 - 2 + 3 - 4 + ...: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        fprintf(stderr, "n must be a positive integer.\n"); return 1;
    }
    for (int i = 1; i <= n; ++i) sum += (i % 2) ? i : -i;
    printf("Sum: %d\n", sum);
    return 0;
}
