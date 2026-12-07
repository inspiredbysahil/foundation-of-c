#include <stdio.h>
#include <conio.h>
void main()
{
    int sumodd, sumeven, i, arr[6] = {1, 2, 3, 4, 5, 6};
    sumodd = 0;
    sumeven = 0;
    for (i = 0; i < 6; i++)
    {
        if (i % 2 != 0)
        {
            sumodd = arr[i] + sumodd;
        }
    }
    printf("sum of odd elements of array  %d\n", sumodd);
    for (i = 0; i < 6; i++)
    {
        if (i % 2 == 0)
        {
            sumeven = arr[i] + sumeven;
        }
    }
    printf("sum of even elements of array %d", sumeven);
}