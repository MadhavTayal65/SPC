#include <stdio.h>

int main(void)
{
    int count = 12;
    float temperature = 23.5f;
    char grade = 'A';
    const int max_count = 100;

    {
        int local_value = 7;  // Visible only inside this block.
        printf("Local value: %d\n", local_value);
    }

    printf("Count: %d\n", count);
    printf("Temperature: %.1f\n", temperature);
    printf("Grade: %c\n", grade);
    printf("Maximum count: %d\n", max_count);

    return 0;
}
