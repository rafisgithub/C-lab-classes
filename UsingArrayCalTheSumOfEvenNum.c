#include <stdio.h>

int main(void) {
    int values[10], sum = 0;
    puts("Enter 10 integers:");
    for (int i = 0; i < 10; ++i) {
        if (scanf("%d", &values[i]) != 1) {
            fprintf(stderr, "Invalid integer.\n"); return 1;
        }
        if (values[i] % 2 == 0) sum += values[i];
    }
    printf("Sum of even values: %d\n", sum);
    return 0;
}
