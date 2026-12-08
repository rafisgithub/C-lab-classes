#include <stdio.h>
#include <string.h>

int main(void) {
    char text[5000];
    printf("Enter a line: ");
    if (!fgets(text, sizeof text, stdin)) return 1;
    text[strcspn(text, "\n")] = '\0';
    printf("You entered: %s\n", text);
    return 0;
}
