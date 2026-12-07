#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main(void)
{
    // These are examples of preprocessor macros.
    const int radius = 4;
    double area = PI * SQUARE(radius);

    printf("Radius: %d\n", radius);
    printf("Area: %.2f\n", area);
    return 0;
}
