#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, b, c, p;
    double v, s, result_t, h;

    printf("Enter u, a, t, b, c, p: ");
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);

    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    result_t = 2 * a + sqrt(b) + 9 * c;
    h = sqrt(b * b + p * p);

    printf("V = %.2f\n", v);
    printf("S = %.2f\n", s);
    printf("T = %.2f\n", result_t);
    printf("H = %.2f\n", h);

    return 0;
}
