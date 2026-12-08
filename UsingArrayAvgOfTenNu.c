#include <stdio.h>

int main(void) {
    int count;
    double value, sum = 0.0;
    printf("How many numbers? ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 10000) {
        fprintf(stderr, "Enter a count from 1 to 10000.\n"); return 1;
    }
    for (int i = 0; i < count; ++i) {
        if (scanf("%lf", &value) != 1) { fprintf(stderr, "Invalid number.\n"); return 1; }
        sum += value;
    }
    printf("Average: %.2f\n", sum / count);
    return 0;
}
