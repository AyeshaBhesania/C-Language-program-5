#include <stdio.h>
int main()
{
    int i, j, rows, cols;
    printf("Enter the array's row & column size: ");
    scanf("%d %d", &rows, &cols);
    int arr1[rows][cols], arr2[cols][rows];
    printf("\nEnter array's elements :\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr1[i][j]);
        }
    }
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            arr2[j][i] = arr1[i][j];
        }
    }
    printf("\nThe transpose matrix of an Array:\n");
    for (i = 0; i < cols; i++)
    {
        for (j = 0; j < rows; j++)
        {
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }
    return 0;
}