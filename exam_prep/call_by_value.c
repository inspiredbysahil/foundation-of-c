// #include <stdio.h>

// void swap(int x, int y)
// {
//     int temp = x;
//     x = y;
//     y = temp;
//     printf("Inside function: x = %d, y = %d\n", x, y);
// }

// int main()
// {
//     int a = 10, b = 20;
//     swap(a, b); // Passing copies of values
//     printf("Outside function: a = %d, b = %d\n", a, b);
//     return 0;
// }

#include <stdio.h>
int cbv(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    printf("inside function a = %d b = %d ", *a, *b);
}
void main()
{
    int a = 30, b = 40;

    cbv(&a, &b);
    printf("outside function a = %d b = %d ", a, b);
}