/*
    4. Write a program which accept steing from user and accept one character. Return index of last occurrence
    of that character.

    Input: Marvellous Multi OS
           M
    Output: 11

    Input: Marvellous Multi OS
           W
    Output: -1

    Input: Marvellous Multi OS
           e
    Output: 4
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   LastChar
//  Input           :   String, Character
//  Output          :   Index of last occurrence of that character
//  Description     :   Accept string from user and accept one character. Return index of last occurrence of that character
//  Date            :   03/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int LastChar(char *str, char ch)
{
    int iCnt = 0;
    int iPos = -1;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            iPos = iCnt;
        }
        iCnt++;
        str++;
    }
    return iPos;
}

///////////////////////////////////////////////////
// Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char arr[20];
    char cValue;
    int iRet = 0;

    printf("Enter String: ");
    scanf("%[^'\n']s", arr);

    printf("Enter the character: ");
    scanf(" %c", &cValue);

    iRet = LastChar(arr, cValue);

    printf("Last occurrence of character is %d", iRet);


}