/*
    4. Accept character from user and check whether it is special symbol or not(!, @, #, $, %, ^, &, *)

    Input: %
    Output: TRUE

    Input: d
    Output: FALSE
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   ChkSpecial
//  Input           :   Symbol
//  Output          :   True or false
//  Description     :   Accept symbol from user and display true or false
//  Date            :   04/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkSpecial(char ch)
{
    if(ch == '!' || ch == '@' || ch == '#' || ch == '$' ||
        ch == '%' || ch == '^' || ch == '&' || ch == '*')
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

    bRet = ChkSpecial(cValue);

    if(bRet == TRUE)
    {
        printf("It is special character");
    }
    else
    {
        printf("It is not a special character");
    }

    return 0;
}