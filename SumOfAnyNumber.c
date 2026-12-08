#include <stdio.h>

int main(void) {
    int count, value;
    long long sum = 0;
    printf("How many integers? ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 100000) { fprintf(stderr, "Invalid count.\n"); return 1; }
    puts("Enter the integers:");
    for (int i = 0; i < count; ++i) {
        if (scanf("%d", &value) != 1) { fprintf(stderr, "Invalid integer.\n"); return 1; }
        sum += value;
    }
    printf("Sum: %lld\n", sum);
    return 0;
}
