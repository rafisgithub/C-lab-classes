#include <stdio.h>

#define PI 3.14159265358979323846

static double area_of_circle(double radius) { return PI * radius * radius; }

int main(void) {
    double radius;
    printf("Enter the radius of the circle: ");
    if (scanf("%lf", &radius) != 1 || radius < 0.0) {
        fprintf(stderr, "Please enter a non-negative radius.\n");
        return 1;
    }
    printf("Area: %.2f\n", area_of_circle(radius));
    return 0;
}
