#include <stdio.h>

int main(void)
{
    int a = 17, b = 5;
    short small_number = 10;
    long large_number = 100000L;
    unsigned int positive_number = 25U;
    float decimal = 3.5f;

    printf("sizeof(int): %zu bytes\n", sizeof(int));
    printf("sizeof(short): %zu bytes\n", sizeof(small_number));
    printf("sizeof(long): %zu bytes\n", sizeof(large_number));
    printf("sizeof(unsigned int): %zu bytes\n", sizeof(positive_number));
    printf("sizeof(float): %zu bytes\n", sizeof(decimal));

    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    return 0;
}
