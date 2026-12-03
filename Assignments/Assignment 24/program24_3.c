/*
    3. Write a program which accept string from user and accept one character. 
    Return index of first occurrence of that character.

    Input: Marvellous Multi OS
           M
    Output: 0

    Input: Marvellous Multi OS
           W
    Output: -1

    Input: Marvellous Multi OS
           e
    Output: 4
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   FirstChar
//  Input           :   String, Character
//  Output          :   Index of first occurrence of that character
//  Description     :   Accept string from user and accept one character. Return index of first occurrence of that character
//  Date            :   03/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int FirstChar(char *str, char ch)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            return iCnt;
        }
        iCnt++;
        str++;
    }

    return -1;

}
    
////////////////////////////////////////////////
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

    iRet = FirstChar(arr, cValue);

    printf("Character location is %d", iRet);

    return 0;
}