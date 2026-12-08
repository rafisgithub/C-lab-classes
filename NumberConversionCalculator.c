#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int read_value(const char *prompt, int base, unsigned long long *value) {
    char text[128], *end;
    printf("%s", prompt);
    if (!fgets(text, sizeof text, stdin)) return 0;
    errno = 0;
    *value = strtoull(text, &end, base);
    while (isspace((unsigned char)*end)) ++end;
    return end != text && *end == '\0' && errno != ERANGE;
}

static void print_base(unsigned long long value, unsigned base) {
    char digits[] = "0123456789ABCDEF", buffer[65];
    size_t n = 0;
    do { buffer[n++] = digits[value % base]; value /= base; } while (value);
    while (n) putchar(buffer[--n]);
    putchar('\n');
}

int main(void) {
    static const char *names[] = {"decimal", "binary", "octal", "hexadecimal"};
    static const unsigned bases[] = {10, 2, 8, 16};
    int from, to;
    unsigned long long value;
    puts("Number base converter (non-negative integers)");
    for (int i = 0; i < 4; ++i) printf("%d) %s\n", i + 1, names[i]);
    printf("Choose input and output bases (two numbers, 1-4): ");
    if (scanf("%d %d", &from, &to) != 2 || from < 1 || from > 4 || to < 1 || to > 4) {
        fprintf(stderr, "Invalid base selection.\n"); return 1;
    }
    int ch; while ((ch = getchar()) != '\n' && ch != EOF) {}
    if (!read_value("Enter the number: ", (int)bases[from - 1], &value)) {
        fprintf(stderr, "Invalid or out-of-range number.\n"); return 1;
    }
    printf("Result in %s: ", names[to - 1]);
    print_base(value, bases[to - 1]);
    return 0;
}
