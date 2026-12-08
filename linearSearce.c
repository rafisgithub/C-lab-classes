#include <stdio.h>

int main(void) {
    int values[100], n, target;
    printf("Number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) { fprintf(stderr, "Invalid size.\n"); return 1; }
    puts("Enter the values:");
    for (int i = 0; i < n; ++i) if (scanf("%d", &values[i]) != 1) { fprintf(stderr, "Invalid integer.\n"); return 1; }
    printf("Value to find: ");
    if (scanf("%d", &target) != 1) return 1;
    for (int i = 0; i < n; ++i) if (values[i] == target) { printf("Found at position %d.\n", i + 1); return 0; }
    puts("Not found.");
    return 0;
}
