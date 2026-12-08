#include <stdio.h>

int isPrime(int number)
{
    int divisor;
    if (number < 2) return 0;
    for (divisor = 2; divisor <= number / divisor; divisor++)
        if (number % divisor == 0) return 0;
    return 1;
}

int main(void)
{
    int low, high, number;
    printf("Enter lower and upper limits: ");
    scanf("%d %d", &low, &high);
    printf("Prime numbers: ");
    for (number = low; number <= high; number++)
        if (isPrime(number)) printf("%d ", number);
    printf("\n");
    return 0;
}
