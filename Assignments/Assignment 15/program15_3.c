/*
    3. Write a program which accept two numbers and check whether numbers are equal or not

    Input: 10   10
    Output: Equal

    Input: 10   12
    Output: Not Equal

    Input: 10   -10
    Output: Not Equal
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   ChkEqual
//  Input           :   Integer
//  Output          :   Equal or not
//  Description     :   Accept number from user and display whether it is equal or not
//  Date            :   30/11/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

typedef int BOOL;

#define TRUE 1
#define FALSE 0

BOOL ChkEqual(int iNo1, int iNo2)
{
    if(iNo1 == iNo2)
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
    int iValue1 = 0, iValue2 = 0;

    BOOL bRet = FALSE;

    printf("Please enter two numbers: ");
    scanf("%d %d", &iValue1, &iValue2);

    bRet = ChkEqual(iValue1, iValue2);

    if(bRet == TRUE)
    {
        printf("Equal");
    }
    else 
    {
        printf("Not Equal");
    }
    return 0;
}