#include <stdio.h>

int main(void) {
    int values[200], n;
    printf("Number of values (1-200): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 200) { fprintf(stderr, "Invalid size.\n"); return 1; }
    puts("Enter the values:");
    for (int i = 0; i < n; ++i) if (scanf("%d", &values[i]) != 1) { fprintf(stderr, "Invalid integer.\n"); return 1; }
    int smallest = values[0];
    for (int i = 1; i < n; ++i) if (values[i] < smallest) smallest = values[i];
    printf("Smallest value: %d\n", smallest);
    return 0;
}
