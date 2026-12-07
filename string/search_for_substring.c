#include <stdio.h>
#include <conio.h>
#include <string.h>
void main()
{
    char str[] = "Main String";
    char sub[] = "String";

    if (strstr(str, sub) != NULL)

        printf("Substring found");
    else
        printf("Not found ");
}