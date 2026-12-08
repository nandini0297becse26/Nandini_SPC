#include <stdio.h>
#define PI 3.14159
#define RADIUS 5.0

int main(void)
{
    float area = PI * RADIUS * RADIUS;
    printf("Radius = %.1f\n", RADIUS);
    printf("Area of circle = %.2f\n", area);
    return 0;
}
