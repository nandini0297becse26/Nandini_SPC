#include <stdio.h>

int externalValue = 25;

void showStatic(void)
{
    static int calls = 0;
    calls++;
    printf("Static call count = %d\n", calls);
}

int main(void)
{
    auto int automaticValue = 10;
    register int registerValue = 3;
    extern int externalValue;
    printf("Auto value = %d\n", automaticValue);
    printf("Register value = %d\n", registerValue);
    printf("Extern value = %d\n", externalValue);
    showStatic();
    showStatic();
    return 0;
}
