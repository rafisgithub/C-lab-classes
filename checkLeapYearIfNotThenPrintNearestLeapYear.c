#include <stdio.h>

static int is_leap(int year) { return year % 400 == 0 || (year % 4 == 0 && year % 100 != 0); }

int main(void) {
    int year;
    printf("Enter a year (1 or later): ");
    if (scanf("%d", &year) != 1 || year < 1 || year > 999999) { fprintf(stderr, "Invalid year.\n"); return 1; }
    if (is_leap(year)) { printf("%d is a leap year.\n", year); return 0; }
    int before = year - 1, after = year + 1;
    while (before >= 1 && !is_leap(before)) --before;
    while (!is_leap(after)) ++after;
    int down = before >= 1 ? year - before : after - year;
    int up = after - year;
    printf("%d is not a leap year. Nearest: %d\n", year, down < up ? before : after);
    return 0;
}
