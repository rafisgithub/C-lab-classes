#include <stdio.h>

int main(void) {
    int number;
    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) { fprintf(stderr, "Invalid integer.\n"); return 1; }
    long long value = number < 0 ? -(long long)number : number;
    int sum = 0;
    do { sum += (int)(value % 10); value /= 10; } while (value != 0);
    printf("Sum of digits: %d\n", sum);
    return 0;
}
