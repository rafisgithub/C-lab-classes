#include <stdio.h>

int main(void) {
    int value;
    printf("Enter a character: ");
    if (scanf(" %c", (char *)&value) != 1) return 1;
    char ch = (char)value;
    if (ch >= 'A' && ch <= 'Z') puts("Uppercase letter.");
    else if (ch >= 'a' && ch <= 'z') puts("Lowercase letter.");
    else puts("Not an English letter.");
    return 0;
}
