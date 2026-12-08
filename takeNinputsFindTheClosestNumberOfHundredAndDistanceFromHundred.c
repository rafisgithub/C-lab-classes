#include <stdio.h>

int main(void) {
    int n;
    printf("Number of values (1-300): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 300) { fprintf(stderr, "Invalid size.\n"); return 1; }
    int closest, distance;
    puts("Enter the values:");
    for (int i = 0, value; i < n; ++i) {
        if (scanf("%d", &value) != 1) { fprintf(stderr, "Invalid integer.\n"); return 1; }
        long long delta = (long long)value - 100;
        int current_distance = (int)(delta < 0 ? -delta : delta);
        if (i == 0 || current_distance < distance) { closest = value; distance = current_distance; }
    }
    printf("Closest to 100: %d (distance %d).\n", closest, distance);
    return 0;
}
