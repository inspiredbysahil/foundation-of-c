#include <stdio.h>
#include <conio.h>
void main()
{
    int i = 1, a;
    printf("Enter any integer number : ");
    scanf("%d", &a);

table:
    printf("%d X %d = %d\n", a, i, (a * i));
    i++;

    if (i <= 10)
        goto table;

    getch();
}