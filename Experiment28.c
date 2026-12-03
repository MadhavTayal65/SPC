#include <stdio.h>

int main(void)
{
    int rows, columns, matrix[10][10];

    printf("Enter rows and columns (max 10): ");
    scanf("%d %d", &rows, &columns);

    if (rows < 1 || rows > 10 || columns < 1 || columns > 10) {
        printf("Invalid matrix size.\n");
        return 1;
    }

    printf("Enter the matrix:\n");
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < columns; j++)
            scanf("%d", &matrix[i][j]);

    printf("Transpose:\n");
    for (int j = 0; j < columns; j++) {
        for (int i = 0; i < rows; i++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }

    return 0;
}