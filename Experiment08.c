#include <stdio.h>

int main(void)
{
    int a, b, c;
    int maximum;
    float decimal_value = 7.8f;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ? ((a > c) ? a : c)
                      : ((b > c) ? b : c);

    printf("Maximum: %d\n", maximum);
    printf("Float converted to int: %d\n", (int)decimal_value);
    printf("Int converted to float: %.2f\n", (float)maximum);

    return 0;
}
