#include <stdio.h>

int main(void)
{
    int a, b, c, maximum;
    float value = 9.75f;
    char letter = 'A';
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);
    printf("Float to int = %d\n", (int)value);
    printf("Int to float = %.2f\n", (float)a);
    printf("Char to int = %d\n", (int)letter);
    printf("Int to char = %c\n", (char)66);
    return 0;
}
