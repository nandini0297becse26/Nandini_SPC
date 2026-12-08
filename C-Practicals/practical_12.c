#include <stdio.h>

int main(void)
{
    int number, original, digits = 0, digit, sum = 0, power, i;
    printf("Enter a non-negative integer: ");
    scanf("%d", &number);
    if (number < 0) {
        printf("Enter a non-negative integer\n");
        return 0;
    }
    original = number;
    if (number == 0) digits = 1;
    for (int temp = number; temp > 0; temp /= 10) digits++;
    for (int temp = number; temp > 0; temp /= 10) {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++) power *= digit;
        sum += power;
    }
    if (sum == original) printf("%d is an Armstrong number\n", original);
    else printf("%d is not an Armstrong number\n", original);
    return 0;
}
