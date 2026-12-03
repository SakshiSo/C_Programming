/*
    3. Accept character from user andcheck whether it is digit or not (0-9).

    Input: 7
    Output: TRUE

    Input: d
    Output: FALSE
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   ChkDigit
//  Input           :   Character
//  Output          :   TRUE or FALSE
//  Description     :   Accept character from user and check whether it is digit or not (0-9)
//  Date            :   04/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkDigit(char ch)
{
    if(ch >= '0' && ch <= '9')
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the character: ");
    scanf("%c", &cValue);

    bRet = ChkDigit(cValue);

    if(bRet == TRUE)
    {
        printf("It is Digit");
    }
    else
    {
        printf("It is not digit");
    }

    return 0;
}