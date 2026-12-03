#include <stdio.h>

int main(void)
{
    printf("break example: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 6)
            break;
        printf("%d ", i);
    }

    printf("\ncontinue example: ");
    for (int i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    printf("\ngoto example: ");
    int i = 1;
repeat:
    printf("%d ", i);
    i++;
    if (i <= 3)
        goto repeat;

    printf("\n");
    return 0;
}