/*
    1. Write a program which accept name from user and print that name.

    Input: Sakshi Sonavane
    Output: Sakshi Sonavane
*/

#include<stdio.h>

int main()
{
    char Name[30];

    printf("Please enter full name: ");
    // scanf("%s", Name);
    scanf("%[^'\n']s", Name);

    printf("Your name is %s", Name);
    return 0;
}