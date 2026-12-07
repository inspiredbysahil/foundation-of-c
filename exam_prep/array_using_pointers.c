#include <stdio.h>
#include <conio.h>
void main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *p = arr;
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("%d\n", *(p + i));
    }
}