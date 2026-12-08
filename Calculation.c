#include <stdio.h>

int main(void) {
    double left, right;
    int choice;

    puts("Choose: 1) add  2) subtract  3) multiply  4) divide  5) percentage increase");
    if (scanf("%d", &choice) != 1 || choice < 1 || choice > 5) {
        fprintf(stderr, "Invalid choice.\n");
        return 1;
    }
    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &left, &right) != 2) {
        fprintf(stderr, "Invalid numbers.\n");
        return 1;
    }
    switch (choice) {
    case 1: printf("Result: %.6g\n", left + right); break;
    case 2: printf("Result: %.6g\n", left - right); break;
    case 3: printf("Result: %.6g\n", left * right); break;
    case 4:
        if (right == 0.0) { fprintf(stderr, "Cannot divide by zero.\n"); return 1; }
        printf("Result: %.6g\n", left / right); break;
    case 5: printf("After increasing %.6g by %.6g%%: %.6g\n", left, right, left + left * right / 100.0); break;
    }
    return 0;
}
