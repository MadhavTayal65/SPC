#include <stdio.h>

int main(void)
{
    int n, marks[100], total = 0;

    printf("Number of students (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter mark %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    int highest = marks[0], lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    printf("Total: %d\nAverage: %.2f\n", total, (double)total / n);
    printf("Highest: %d\nLowest: %d\n", highest, lowest);

    return 0;
}