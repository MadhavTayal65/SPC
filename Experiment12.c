#include <stdio.h>

int main(void)
{
    int number, original, digit, digits = 0;
    int sum = 0, divisor = 1;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Enter a non-negative integer.\n");
        return 1;
    }

    original = number;

    do {
        digits++;
        number /= 10;
    } while (number != 0);

    number = original;
    while (number != 0) {
        int power = 1;
        digit = number % 10;

        for (int i = 0; i < digits; i++)
            power *= digit;

        sum += power;
        number /= 10;
    }

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}