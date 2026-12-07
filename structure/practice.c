#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
void main()
{
    system("cls");
    struct student
    {
        int roll_number, age;
        char section;
        char name[20];
    } topper;

    // struct student topper;
    printf("Enter roll number ");
    scanf("%d", &topper.roll_number);
    printf("Enter age ");
    scanf("%d", &topper.age);

    printf("Roll number is %d", topper.roll_number);
}