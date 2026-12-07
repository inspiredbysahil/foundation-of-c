#include <stdio.h>
#include <conio.h>
void main()
{
    int a, b = 1;
    printf("Enter a number ");
    scanf("%d", &a);
table:
    printf("%d X %d = %d\n", a, b, (a * b));
    b++;
    if (b <= 10)
        goto table;
}