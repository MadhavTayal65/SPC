#include <stdio.h>

int main(void)
{
    int a = 12, b = 5;
    int x = 4;

    printf("Arithmetic: %d + %d = %d\n", a, b, a + b);
    printf("Relational: a > b is %d\n", a > b);
    printf("Logical: (a > 0 && b > 0) is %d\n", a > 0 && b > 0);

    x += 3;
    printf("After x += 3: %d\n", x);

    x++;
    printf("After increment: %d\n", x);

    x--;
    printf("After decrement: %d\n", x);

    printf("Bitwise AND: %d & %d = %d\n", a, b, a & b);
    printf("Bitwise OR: %d | %d = %d\n", a, b, a | b);
    printf("Bitwise XOR: %d ^ %d = %d\n", a, b, a ^ b);

    return 0;
}
