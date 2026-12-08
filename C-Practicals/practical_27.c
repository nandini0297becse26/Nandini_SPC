#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

int main(void)
{
    struct Distance first, second, total;
    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &first.feet, &first.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &second.feet, &second.inches);
    total.feet = first.feet + second.feet;
    total.inches = first.inches + second.inches;
    total.feet += (int)(total.inches / 12);
    total.inches = total.inches - (int)(total.inches / 12) * 12;
    printf("Sum = %d feet %.2f inches\n", total.feet, total.inches);
    return 0;
}
