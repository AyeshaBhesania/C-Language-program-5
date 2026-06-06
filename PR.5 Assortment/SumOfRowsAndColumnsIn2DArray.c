#include <stdio.h>

int main()
{
    int i, j, rows, cols, rowNo, colNo, rowsum = 0, colsum = 0;

    printf("Enter the array's row size: ");
    scanf("%d", &rows);

    printf("Enter the array's column size: ");
    scanf("%d", &cols);

    int arr[rows][cols];

    printf("\nEnter array's elements:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\nEnter row number: ");
    scanf("%d", &rowNo);

    printf("Elements of row %d: ", rowNo);

    for (j = 0; j < cols; j++)
    {
        printf("%d ", arr[rowNo][j]);
        rowsum += arr[rowNo][j];
    }

    printf("\nThe sum of row %d: %d\n", rowNo, rowsum);

    printf("\nEnter column number: ");
    scanf("%d", &colNo);

    printf("Elements of column %d: ", colNo);

    for (i = 0; i < rows; i++)
    {
        printf("%d ", arr[i][colNo]);
        colsum += arr[i][colNo];
    }

    printf("\nThe sum of column %d: %d\n", colNo, colsum);

    return 0;
}