#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, b, c, p, v, s, resultT, h;
    printf("Enter u, a, t, b, c, p: ");
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);
    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    resultT = 2 * a + sqrt(b) + 9 * c;
    h = sqrt(b * b + p * p);
    printf("V = %.2f\nS = %.2f\nT = %.2f\nH = %.2f\n", v, s, resultT, h);
    return 0;
}
