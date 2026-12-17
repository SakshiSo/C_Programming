/*
    4. Write a recursive program which accept number from user and return smallest digit.

    Input: 87983
    Output: 3
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Min
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Recursive program to display smallest digit of user entered number
//  Date            :   15/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Min(int iNo)
{
    static int iMin = 9;
    int iDigit = 0;

    if(iNo == 0)
    {
        return iMin;
    }

    iDigit = iNo % 10;

    if(iDigit < iMin)
    {
        iMin = iDigit;
    }

    Min(iNo / 10);

    return iMin;
}

///////////////////////////////////////////////////
//  entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("%d", iRet);

    return 0;
}