#include <stdio.h>

unsigned long long factorial(int n)
{
    unsigned long long result = 1;
    int i;
    for (i = 2; i <= n; i++) result *= i;
    return result;
}

int isPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i <= n / i; i++) if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int n, a, b;
    printf("Enter a non-negative integer for factorial: ");
    scanf("%d", &n);
    if (n < 0 || n > 20) printf("Enter a value from 0 to 20\n");
    else printf("Factorial = %llu\n", factorial(n));
    printf("Enter an integer for prime check: ");
    scanf("%d", &n);
    printf("%s\n", isPrime(n) ? "Prime" : "Not prime");
    printf("Enter two integers to swap: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swap: %d %d\n", a, b);
    return 0;
}
