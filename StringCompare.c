#include <stdio.h>
#include <string.h>

int main(void) {
    char first[200], second[200];
    printf("Enter the first line: ");
    if (!fgets(first, sizeof first, stdin)) return 1;
    printf("Enter the second line: ");
    if (!fgets(second, sizeof second, stdin)) return 1;
    first[strcspn(first, "\n")] = '\0';
    second[strcspn(second, "\n")] = '\0';
    puts(strcmp(first, second) == 0 ? "Identical." : "Not identical.");
    return 0;
}
