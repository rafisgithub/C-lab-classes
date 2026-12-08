#include <stdio.h>

int main(void) {
    int count, value, sum = 0;
    printf("How many characters (1-999)? ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 999) {
        fprintf(stderr, "Invalid character count.\n");
        return 1;
    }
    puts("Enter the character codes as integers (for example, 65 for A):");
    for (int i = 0; i < count; ++i) {
        if (scanf("%d", &value) != 1 || value < 0 || value > 127) {
            fprintf(stderr, "Expected an ASCII value from 0 to 127.\n");
            return 1;
        }
        putchar(value);
        sum += value;
    }
    putchar('\n');
    (void)sum;
    return 0;
}
