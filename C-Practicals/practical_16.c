#include <stdio.h>

int main(void)
{
    int row, col, spaces;
    printf("Pattern A\n");
    for (row = 1; row <= 6; row++) {
        for (col = 1; col <= row; col++) printf("* ");
        printf("\n");
    }
    printf("Pattern B\n");
    for (row = 1; row <= 6; row++) {
        for (spaces = 1; spaces <= 6 - row; spaces++) printf("  ");
        for (col = 1; col <= row; col++) printf("* ");
        printf("\n");
    }
    return 0;
}
