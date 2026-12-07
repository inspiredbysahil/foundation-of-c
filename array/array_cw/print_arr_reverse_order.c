#include <stdio.h>
#include <conio.h>
void main()
{
    int arr[5], i;

    printf("Enter five elements of arrays ");

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter element %d : ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Reverse Order of all Elements of array ");

    for (i = 4; i >= 0; i--)
    {
        printf("\n%d", arr[i]);
    }
    getch();
}