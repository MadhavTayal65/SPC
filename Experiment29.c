#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main(void)
{
    struct Student students[50];
    int n;

    printf("Number of students (1-50): ");
    scanf("%d", &n);

    if (n < 1 || n > 50) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter name, roll number, and marks for student %d: ", i + 1);
        scanf("%49s %d %f", students[i].name,
              &students[i].roll, &students[i].marks);
    }

    printf("\nStudent details:\n");
    for (int i = 0; i < n; i++)
        printf("%s, Roll: %d, Marks: %.2f\n",
               students[i].name, students[i].roll, students[i].marks);

    return 0;
}