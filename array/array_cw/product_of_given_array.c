#include <stdio.h>
#include <conio.h>
void main()
{
    int arr[5] = {1, 2, 3, 4, 5}, i;
    int product = 1;
    for (i = 0; i < 5; i++)
    {
        product = product * arr[i];
    }
    printf("%d", product);
    getch();
}
