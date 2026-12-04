#include <stdio.h>

int main(void) {
    int a = 10, b = 3;
    float x = 5.5f;

    printf("Size of char = %zu bytes\n", sizeof(char));
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of double = %zu bytes\n", sizeof(double));
    printf("Size of long int = %zu bytes\n", sizeof(long int));

    printf("a + b = %d\n", a + b);
    printf("a / b = %d\n", a / b);
    printf("x * b = %.2f\n", x * b);
    return 0;
}
