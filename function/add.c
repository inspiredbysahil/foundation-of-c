#include <stdio.h>
#include <conio.h>
int add(int a, int b)
{
    return (a * b);
}
int main()
{
    int a, b;
    printf("Enter 1st number : ");
    scanf("%d", &a);
    printf("Enter 2nd number : ");
    scanf("%d", &b);
    int mul = add(a, b);
    printf("Multiplication  of numbers is : %d", mul);

    return 0;
}