#include <stdio.h>
#include <string.h>

int main(void) {
    char first[200], second[200];
    printf("First string: ");
    if (!fgets(first, sizeof first, stdin)) return 1;
    printf("Second string: ");
    if (!fgets(second, sizeof second, stdin)) return 1;
    first[strcspn(first, "\n")] = '\0';
    second[strcspn(second, "\n")] = '\0';
    int result = strcmp(first, second);
    puts(result == 0 ? "Strings are identical." : result < 0 ? "First string comes before second." : "First string comes after second.");
    return 0;
}
