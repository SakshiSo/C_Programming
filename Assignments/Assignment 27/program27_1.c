/*
    1. Write a program which accept string from user and count number of capital characters.

    Input: "Marvellous Multi OS"
    Output: 4
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   CountCapital
//  Input           :   String
//  Output          :   Integer
//  Description     :   Accept string and display capital characters
//  Date            :   07/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int CountCapital(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            iCnt++; 
        }

        str++;
    }

    return iCnt;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^'\n']s", arr);

    iRet = CountCapital(arr);

    printf("%d", iRet);

    return 0;
}