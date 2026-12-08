#include <stdio.h>
void main()
{
    int a = 67;
    int *ptr;

    ptr = &a;
    printf("Address of variable is %p\n ", ptr);
    printf("Address of pointer is %p\n", &ptr);
    printf("value of variable is %d ", *ptr);
}