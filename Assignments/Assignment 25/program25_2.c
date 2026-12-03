/*
    2. Accept character from user and check whether it is capital or not (A-Z).

    Input: F
    Output: TRUE

    Input: d
    Output: FALSE
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   ChkCapital
//  Input           :   Character
//  Output          :   TRUE or FALSE
//  Description     :   Accept character from user and check whether it is capital character or not (A-Z)
//  Date            :   04/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkCapital(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        return TRUE;
    }
    else
    {
        return FALSE;   
    }
}

///////////////////////////////////////////////////
// Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the character: ");
    scanf("%c", &cValue);

    bRet = ChkCapital(cValue);

    if(bRet == TRUE)
    {
        printf("It is Capital Character");
    }
    else
    {
        printf("It is not a Capital Character");
    }

    return 0;
}