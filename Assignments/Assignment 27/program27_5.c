/*
    5. Write a program which accept string from user and display it inn reverse order.

    Input: MarvellouS
    Output: SuollevraM
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Reverse
//  Input           :   String
//  Output          :   String
//  Description     :   Accept string from user and display in reverse
//  Date            :   07/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Reverse(char *str)
{
    char *start = str;

    while(*str != '\0')
    {
        str++;
    }

    str--;

    while(str >= start)
    {   
        printf("%c", *str);
        str--;
    }
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char arr[20];

    printf("Enter string: ");
    scanf("%[^'\n']s", arr);

    Reverse(arr);

    return 0;
}


