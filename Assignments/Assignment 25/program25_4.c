/*
    4. Accept character from user and check whether it is small case or not (a-z).

    Input: g
    Output: TRUE

    Input: D
    Output: FALSE
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   ChkSmall
//  Input           :   Character
//  Output          :   TRUE or FALSE
//  Description     :   Accept character from user and check whether it is digit or not (0-9)
//  Date            :   04/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkSmall(char ch)
{
    if(ch >= 'a' && ch <= 'z')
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

    bRet = ChkSmall(cValue);

    if(bRet == TRUE)
    {
        printf("It is Small case Character");
    }
    else
    {
        printf("It is not a Small case Character");
    }

    return 0;
}