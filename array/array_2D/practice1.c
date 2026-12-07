#include <stdio.h>
#include <conio.h>
void main()
{
    int i, j, arr[4][2];

    printf("enter roll number and marks of students :\n ");

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            scanf("%d", &arr[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%d ", arr[i] [j]);
        }
        printf("\n");
    }
    getch();
}