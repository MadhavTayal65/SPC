#include <stdio.h>

int main(void)
{
    char letter;
    double number;

    printf("Enter an alphabet: ");
    scanf(" %c", &letter);

    switch (letter) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant (or not an alphabet)\n");
    }

    printf("Enter a number: ");
    scanf("%lf", &number);

    switch ((number > 0) - (number < 0)) {
        case 1:
            printf("Positive\n");
            break;
        case -1:
            printf("Negative\n");
            break;
        default:
            printf("Zero\n");
    }

    return 0;
}