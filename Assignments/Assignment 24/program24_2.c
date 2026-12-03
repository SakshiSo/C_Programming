/*
    2. Write a program which accept string from user and accept one character. Return frequency of that character.

    Input: Marvellous Multi OS
           M
    Output: 2

    Input: Marvellous Multi OS
           W
    Output: 0
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   CountChar
//  Input           :   String, Character
//  Output          :   Frequency of that character
//  Description     :   Accept string from user and accept one character. Return frequency of that character
//  Date            :   03/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int CountChar(char *str, char ch)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            iCnt++;
        }
    }
}

///////////////////////////////////////////////////
// Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char arr[20];
    char cValue;
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    printf("Enter character: ");
    scanf(" %c", &cValue);

    iRet = CountChar(arr, cValue);

    printf("Character frequency is %d", iRet);

    return 0;
}