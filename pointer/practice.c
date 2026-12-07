#include <stdio.h>
#include <conio.h>
void main()
{
    int a, *b;
    a = 45;
    b = &a;
    printf("%u\n", b);  // a ka address
    printf("%u\n", &b); // b ka address
    printf("%d", *b);   // a ki value
    getch();
}