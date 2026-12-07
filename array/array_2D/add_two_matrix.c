#include <stdio.h>
#include <conio.h>
void main()
{
    int rows, cols;
    int arr1[100][100], arr2[100][100], sum[100][100];

    printf("Enter number of rows : ");
    scanf("%d", &rows);
    printf("\nEnter number of cols : ");
    scanf("%d", &cols);
    printf("Enter 1st matrix elements\n  ");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
          printf("a[%d][%d] ", i + 1, j + 1);
            scanf("%d", &arr1[i][j]);
        }
    }
    printf("Enter 2nd matrix elements\n ");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("b[%d][%d] ", i + 1, j + 1);
            scanf("%d", &arr2[i][j]);
        }
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            sum[i][j] = arr1[i][j] + arr2[i][j];
        }
    }

    printf("Sum of matrices is \n  ");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    getch();
}
