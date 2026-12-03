/*
    5. Write a program which accept string from user reverse that string in place.

    Input: abcd
    Output: dcba

    Input: abba
    Output: abba
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   StrRevX
//  Input           :   String
//  Output          :   Reverse string
//  Description     :   Accept string from user reverse that string in place
//  Date            :   03/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void StrRevX(char *str)
{
    int iLength = 0;
    char *start = str;
    char *end = NULL;
    char temp = '\0';

    while(*str != '\0')
    {
        iLength++;
        str++;
    }
    str--;

    end = str;

    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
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

    StrRevX(arr);

    printf("Modified string is %s", arr);

    return 0;
}