#include <stdio.h>

int main(void)
{
    int n, values[100];

    printf("Number of integers (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter the integers: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &values[i]);

    printf("Duplicate values: ");
    int found = 0;

    for (int i = 0; i < n; i++) {
        int appearedEarlier = 0;
        for (int k = 0; k < i; k++)
            if (values[k] == values[i])
                appearedEarlier = 1;

        if (appearedEarlier)
            continue;

        for (int j = i + 1; j < n; j++) {
            if (values[i] == values[j]) {
                printf("%d ", values[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("none");

    printf("\n");
    return 0;
}