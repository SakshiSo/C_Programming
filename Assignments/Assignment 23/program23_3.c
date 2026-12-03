/*
    3. Write a program which accept string from user and toggle the case.

    Input: Marvellous Multi OS
    Output: mARVELLOUS mULTI os
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Pattern
//  Input           :   Integer
//  Output          :   Pattern
//  Description     :   Accept number row and column from user and print pattern
//  Date            :   02/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void strtogglex(char *str)
{
    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            *str = *str + 32;
        }
        else if((*str >= 'a') && (*str <= 'z'))
        {
            *str = *str - 32;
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

    printf("Enter String: ");
    scanf("%[^'\n]s", arr);

    strtogglex(arr);

    printf("Modified string is %s", arr);

    return 0;
}