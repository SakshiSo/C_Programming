/*
    5. Write a program which accept string from user and count number of white spaces.

    Input: MarvellouS
    Output: 0

    Input: Marvellous Infosystems
    Output: 1

    Input: Marvellous Infosystems by Piyush Manohar Khairnnar
    Output: 5
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   CountWhite
//  Input           :   String
//  Output          :   Integer
//  Description     :   Accept string from user and count number of white spaces
//  Date            :   03/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int CountWhite(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }

        str++;
    }

    return iCnt;
}

///////////////////////////////////////////////////
// Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^'\n']s", arr);

    iRet = CountWhite(arr);

    printf("%d", iRet);

    return 0;
}