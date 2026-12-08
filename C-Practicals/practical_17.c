#include <stdio.h>

int main(void)
{
    int row, col;
    for (row = 1; row <= 6; row++) {
        for (col = 1; col <= 6; col++) printf("%4d", row * col);
        printf("\n");
    }
    return 0;
}
