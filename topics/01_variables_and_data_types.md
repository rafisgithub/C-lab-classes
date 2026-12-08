# Topic 01: Variables and Data Types

This program demonstrates integer, floating-point, character, and double variables.

```c
#include <stdio.h>

int main(void) {
    int age = 20;
    float height = 5.7f;
    char grade = 'A';
    double pi = 3.14159265359;

    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Grade: %c\n", grade);
    printf("Pi: %.11f\n", pi);
    return 0;
}
```
