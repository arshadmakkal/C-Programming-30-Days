#include <stdio.h>

// Creating constant
#define PI 3.14159

// Macro function
#define SQUARE(x) ((x)*(x))


int main()
{
    float radius = 5;
    float area;

    // Calculate circle area
    area = PI * radius * radius;

    printf("Radius: %.2f\n", radius);

    printf("Area of Circle: %.2f\n", area);

    // Using macro
    printf("Square of 5: %d\n", SQUARE(5));

    return 0;
}
