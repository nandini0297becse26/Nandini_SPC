#include <stdio.h>
#define PI 3.14159
#define MESSAGE "Area of circle"

int main(void) {
    float radius = 3.0f;
    float area = PI * radius * radius;
    // Display the calculated area
    printf("%s = %.2f\n", MESSAGE, area);
    return 0;
}
