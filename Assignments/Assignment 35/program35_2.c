/*
    2. Write a recursive program which accept number from user and return largest digit.

    Input: 87983
    Output: 9
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Max
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Recursive program to display largest digit of user entered number
//  Date            :   14/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Max(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;

    iMax = Max(iNo / 10);

    if(iDigit > iMax)
    {
        return iDigit;
    }
    else
    {
        return iMax;
    }
}

///////////////////////////////////////////////////
//  Entry point of the application 
///////////////////////////////////////////////////

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("Largest digit is : %d\n", iRet);

    return 0;
}