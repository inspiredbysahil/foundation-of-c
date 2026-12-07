// #include <stdio.h>
// int main(void)
// {
//     int a[10][10], b[10][10], sum[10][10], diff[10][10];
//     int m, n, i, j;
//     printf("Enter rows and columns (max 10): ");
//     scanf("%d %d", &m, &n);
//     if (m < 1 || m > 10 || n < 1 || n > 10)
//     {
//         printf("Invalid matrix size.\n");
//         return 1;
//     }
//     printf("Enter matrix A:\n");
//     for (i = 0; i < m; i++)
//         for (j = 0; j < n; j++)
//             scanf("%d", &a[i][j]);
//     printf("Enter matrix B:\n");
//     for (i = 0; i < m; i++)
//         for (j = 0; j < n; j++)
//             scanf("%d", &b[i][j]);
//     for (i = 0; i < m; i++)
//     {
//         for (j = 0; j < n; j++)
//         {
//             sum[i][j] = a[i][j] + b[i][j];
//             diff[i][j] = a[i][j] - b[i][j];
//         }
//     }
//     printf("Addition:\n");
//     for (i = 0; i < m; i++)
//     {
//         for (j = 0; j < n; j++)
//             printf("%d ", sum[i][j]);
//         printf("\n");
//     }
//     printf("Subtraction (A - B):\n");
//     for (i = 0; i < m; i++)
//     {
//         for (j = 0; j < n; j++)
//             printf("%d ", diff[i][j]);
//         printf("\n");
//     }
//     return 0;
// }

#include <stdio.h>
#include <conio.h>
void main()
{
    int a[10][10], b[10][10], sum[10][10], sub[10][10];
    int i, j, m, n;

    printf("Enter number of rows and columns (Max 10) \n");
    scanf("%d %d", &m, &n);

    printf("Enter Matrix A\n");

    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    printf("Enter Matrix B\n");

    for (i = 0; i < m; i++)

        for (j = 0; j < n; j++)
        {
            scanf("%d", &b[i][j]);
        }

    for (i = 0; i < m; i++)

        for (j = 0; j < n; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            sub[i][j] = a[i][j] - b[i][j];
        }

    printf("Addition :\n");
    for (i = 0; i < m; i++)

    {
        for (j = 0; j < n; j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }
    printf("Subtraction : \n");
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
            printf("%d  ", sub[i][j]);
        printf("\n");
    }

    getch();
}