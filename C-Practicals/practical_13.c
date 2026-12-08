#include <stdio.h>

int main(void)
{
    long long number, temp, reverse = 0;
    int count = 0;
    printf("Enter an integer: ");
    scanf("%lld", &number);
    temp = number;
    if (temp == 0) count = 1;
    while (temp != 0) {
        int digit = (int)(temp % 10);
        count++;
        reverse = reverse * 10 + digit;
        temp /= 10;
    }
    printf("Digit count = %d\nReverse = %lld\n", count, reverse);
    return 0;
}
