#include <stdio.h>
#define COURSE_CODE 105

int sharedValue = 10;

int main(void)
{
    int count = 4;
    float price = 12.5f;
    char section = 'A';
    const float taxRate = 0.18f;
    printf("Count = %d\nPrice = %.2f\nSection = %c\n", count, price, section);
    printf("Course code = %d\nTax rate = %.2f\n", COURSE_CODE, taxRate);
    printf("File-scope value = %d\n", sharedValue);
    return 0;
}
