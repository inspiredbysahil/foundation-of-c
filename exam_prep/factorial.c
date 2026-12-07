#include <stdio.h>
#include <conio.h>

int fac(int a)
{
    if (a == 0 || a == 1)
        return 1;
    else
        return a * fac(a - 1);
}
void main()
{
    int a;
    printf("Enter a number :");
    scanf("%d", &a);
    printf("Factorial of %d is : %d", a, fac(a));
    getch();
}