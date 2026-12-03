S#include <stdio.h>

int main(void)
{
    int number, value, count = 0, reversed = 0;

    printf("Enter an integer: ");
    scanf("%d", &number);

    value = number;

    do {
        count++;
        reversed = reversed * 10 + value % 10;
        value /= 10;
    } while (value != 0);

    printf("Number of digits: %d\n", count);
    printf("Reversed number: %d\n", reversed);

    return 0;
}