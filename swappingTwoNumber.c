#include <stdio.h>

int main(void) {
    int first, second, temporary;
    printf("Enter two integers: ");
    if (scanf("%d %d", &first, &second) != 2) { fprintf(stderr, "Invalid input.\n"); return 1; }
    temporary = first; first = second; second = temporary;
    printf("After swapping: %d %d\n", first, second);
    return 0;
}
