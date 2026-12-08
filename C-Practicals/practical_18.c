/* PROGRAM A */
#include <stdio.h>

int main(void)
{
    int i;
    int a = 0, b = 1, next;
    for (i = 0; i < 10; i++) {
        printf("%d%s", a, i == 9 ? "\n" : " ");
        next = a + b;
        a = b;
        b = next;
    }
    return 0;
}

/* PROGRAM B */
#include <stdio.h>

int main(void)
{
    int n, i;
    long long sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) sum += i;
    printf("Sum of even numbers = %lld\n", sum);
    return 0;
}

/* PROGRAM C */
#include <stdio.h>

int main(void)
{
    int i;
    printf("Break: ");
    for (i = 1; i <= 6; i++) {
        if (i == 4) break;
        printf("%d ", i);
    }
    printf("\nContinue: ");
    for (i = 1; i <= 5; i++) {
        if (i == 3) continue;
        printf("%d ", i);
    }
    printf("\nGoto: ");
    i = 1;
start:
    printf("%d ", i);
    i++;
    if (i <= 3) goto start;
    printf("\n");
    return 0;
}
