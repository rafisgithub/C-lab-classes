#include <math.h>
#include <stdio.h>

int main(void) {
    double a, b, c;
    printf("Enter coefficients a, b, c: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3 || a == 0.0) { fprintf(stderr, "Expected three numbers with a non-zero.\n"); return 1; }
    double discriminant = b * b - 4.0 * a * c;
    if (discriminant > 0.0) {
        printf("Two real roots: %.2f and %.2f\n", (-b + sqrt(discriminant)) / (2.0 * a), (-b - sqrt(discriminant)) / (2.0 * a));
    } else if (discriminant == 0.0) {
        printf("One repeated real root: %.2f\n", -b / (2.0 * a));
    } else {
        printf("Complex roots: %.2f + %.2fi and %.2f - %.2fi\n", -b / (2.0 * a), sqrt(-discriminant) / (2.0 * a), -b / (2.0 * a), sqrt(-discriminant) / (2.0 * a));
    }
    return 0;
}
