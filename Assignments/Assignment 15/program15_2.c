/*
    2. Write a program which accept one number from user and check whether that number
    is greater than 100 or not.

    Input: 101
    Output: Greater

    Input: 39
    Output: Smaller
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   ChkGreater
//  Input           :   Integer
//  Output          :   Greater or Smaller
//  Description     :   Accept number from user and display whether it is greater or smaller
//  Date            :   30/11/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

typedef int BOOL;

#define TRUE 1
#define FALSE 0

BOOL ChkGreater(int iNo)
{
    if(iNo > 100)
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
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Please enter number: ");
    scanf("%d", &iValue);

    bRet = ChkGreater(iValue);

    if(bRet == TRUE)
    {
        printf("Greater");
    }
    else
    {
        printf("Smaller");
    }
    return 0;
}