#include <stdio.h>

int main(void)
{
    char name[80];
    int age;
    float marks1, marks2, marks3;

    printf("Enter name: ");
    scanf(" %79[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    printf("\nStudent details\n");
    printf("Name: %s\nAge: %d\n", name, age);
    printf("Marks: %.2f, %.2f, %.2f\n", marks1, marks2, marks3);

    return 0;
}
