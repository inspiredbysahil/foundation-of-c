#include <stdio.h>
#include <conio.h>
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    return;
}
void main()
{
    int a, b;
    printf("Enter value of A : \n");
    scanf("%d", &a);
    printf("Enter value of B : \n");
    scanf("%d", &b);

    swap(&a, &b);
    printf("Value of A is : %d\n", a);
    printf("Value of B is : %d\n", b);
    getch();
}
