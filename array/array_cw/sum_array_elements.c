#include <stdio.h>
#include <conio.h>
void main()
{
    int arr[5] = {1, 32, 354, 35, 664}, i;
    int sum = 0;
    for (i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }
    printf("%d", sum);
    getch();
}
