#include <stdio.h>

int main(void) {
    int a = 12, b = 25, c = 18;
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    int p = 7, q = 2;
    float result = (float)p / q;
    char ch = 'A';
    int code = (int)ch;

    printf("Maximum = %d\n", max);
    printf("Type-cast division = %.2f\n", result);
    printf("Character = %c, ASCII value = %d\n", ch, code);
    return 0;
}
