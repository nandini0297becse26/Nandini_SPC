#include <stdio.h>

int main(void)
{
    int a, b, x;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("Arithmetic: + %d, - %d, * %d", a + b, a - b, a * b);
    if (b != 0) printf(", / %d, %% %d", a / b, a % b);
    printf("\nRelational: a>b %d, a==b %d\n", a > b, a == b);
    printf("Logical: (a>0 && b>0) %d, (a>0 || b>0) %d\n", a > 0 && b > 0, a > 0 || b > 0);
    x = a;
    x += b;
    printf("Assignment a+=b: %d\n", x);
    x = a;
    printf("Increment: %d\n", ++x);
    printf("Decrement: %d\n", --x);
    printf("Bitwise: AND %d, OR %d, XOR %d\n", a & b, a | b, a ^ b);
    return 0;
}
