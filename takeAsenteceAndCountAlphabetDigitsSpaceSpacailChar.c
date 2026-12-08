#include <ctype.h>
#include <stdio.h>

int main(void) {
    int ch, letters = 0, digits = 0, spaces = 0, other = 0;
    puts("Enter a line:");
    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (isalpha((unsigned char)ch)) ++letters;
        else if (isdigit((unsigned char)ch)) ++digits;
        else if (isspace((unsigned char)ch)) ++spaces;
        else ++other;
    }
    printf("Letters: %d\nDigits: %d\nSpaces: %d\nOther characters: %d\n", letters, digits, spaces, other);
    return 0;
}
