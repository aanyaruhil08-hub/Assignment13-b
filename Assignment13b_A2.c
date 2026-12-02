/*A2. Row and Column Sum of a Matrix Write a C program to find the sum of each row and each column of a matrix using pointers. */

/*
A2. Row and Column Sum of a Matrix
Write a C program to find the sum of each row
and each column of a matrix using pointers.
*/

#include <stdio.h>

int main()
{
    int a[10][10];
    int rows, cols, i, j;
    int sum;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter matrix elements:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", (*(a + i) + j));
        }
    }

    printf("Sum of each row:\n");

    for (i = 0; i < rows; i++)
    {
        sum = 0;

        for (j = 0; j < cols; j++)
        {
            sum = sum + *(*(a + i) + j);
        }

        printf("Row %d = %d\n", i + 1, sum);
    }

    printf("Sum of each column:\n");

    for (j = 0; j < cols; j++)
    {
        sum = 0;

        for (i = 0; i < rows; i++)
        {
            sum = sum + *(*(a + i) + j);
        }

        printf("Column %d = %d\n", j + 1, sum);
    }

    return 0;
}