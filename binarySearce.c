#include <stdio.h>

int main(void) {
    int values[200], n, target, found = -1;
    printf("Number of elements (1-200): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 200) { fprintf(stderr, "Invalid size.\n"); return 1; }
    puts("Enter the values in ascending order:");
    for (int i = 0; i < n; ++i) {
        if (scanf("%d", &values[i]) != 1 || (i && values[i] < values[i - 1])) {
            fprintf(stderr, "Invalid input or values are not sorted.\n"); return 1;
        }
    }
    printf("Value to find: ");
    if (scanf("%d", &target) != 1) return 1;
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) { found = mid; break; }
        if (values[mid] < target) low = mid + 1; else high = mid - 1;
    }
    if (found >= 0) printf("Found at index %d (position %d).\n", found, found + 1);
    else puts("Not found.");
    return 0;
}
