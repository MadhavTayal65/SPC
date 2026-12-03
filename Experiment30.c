#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

int main(void)
{
    struct Distance first, second, sum;

    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &first.feet, &first.inches);

    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &second.feet, &second.inches);

    sum.feet = first.feet + second.feet;
    sum.inches = first.inches + second.inches;

    sum.feet += sum.inches / 12;
    sum.inches %= 12;

    printf("Sum = %d feet %d inches\n", sum.feet, sum.inches);
    return 0;
}