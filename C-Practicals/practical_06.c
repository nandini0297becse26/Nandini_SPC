#include <stdio.h>

int main(void)
{
    int a = 17, b = 5;
    short int smallNumber = 12;
    long int largeNumber = 123456L;
    unsigned int positiveNumber = 20U;
    float decimal = 7.5f;
    double precise = 12.25;
    char letter = 'C';
    printf("Sizes: char=%zu short=%zu int=%zu long=%zu float=%zu double=%zu\n",
           sizeof(letter), sizeof(smallNumber), sizeof(a), sizeof(largeNumber), sizeof(decimal), sizeof(precise));
    printf("Unsigned value = %u\n", positiveNumber);
    printf("Sum = %d, Difference = %d, Product = %d\n", a + b, a - b, a * b);
    printf("Quotient = %d, Remainder = %d\n", a / b, a % b);
    return 0;
}
