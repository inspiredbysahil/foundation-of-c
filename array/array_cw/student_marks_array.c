#include <stdio.h>
#include <conio.h>
void main()
{
    int i, marks[10];

    printf("Enter Mark of Students  ");

    for (i = 0; i < 10; i++)
    {
        printf("\n Marks of Student %d : ", i + 1);
        scanf("%d", &marks[i]);
    }

printf("Students Who's Marks are below 35\n");
    for (i=0; i<10; i++)
    {
        if (marks[i] < 35)
        {
            printf("\n%d", i);
        }
    }
    getch();
}