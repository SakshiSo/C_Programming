/*
    1. Write a program which accept string from user and convert it into lower case.

    Input: "Marvellous Multi OS"
    Output" marvellous multi os
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   strlwrx
//  Input           :   String
//  Output          :   String
//  Description     :   Accept string from user and convert it into lower case
//  Date            :   02/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void strlwrx(char *str)
{
    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            *str = *str + 32;
        }

        str++;
    }
}

///////////////////////////////////////////////////
// Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char arr[20];

    printf("Enter string: ");
    scanf("%[^'\n']s", arr);

    strlwrx(arr);

    printf("Modified string is %s", arr);

    return 0;
}