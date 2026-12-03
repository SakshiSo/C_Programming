/*
    4. Write a program which accept string from user and display only digits from that string.

    Input: marve89llous121
    Output: 89121

    Input: Demo
    Output: 
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   DisplayDigits
//  Input           :   String
//  Output          :   Digits
//  Description     :   Accept string from user and display only digits from that string
//  Date            :   03/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void DisplayDigit(char *str)
{
    while(*str != '\0')
    {
        if((*str >= '0') && (*str <= '9'))
        {
            printf("%c", *str);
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

    DisplayDigit(arr);

    return 0;
}