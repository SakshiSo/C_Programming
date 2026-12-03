/*
    2. Write a program which accept string from user and convert it into upper case.

    Input: "Marvellous Multi OS"
    Output: MARVELLOUS MULTI OS
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   struprx
//  Input           :   string
//  Output          :   String
//  Description     :   Accept string from user and convert it into upper case
//  Date            :   02/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void struprx(char *str)
{
    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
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

    printf("Enter string: ");
    scanf("%[^'\n']s", arr);

    struprx(arr);

    printf("Modified string is %s", arr);

    return 0;
}