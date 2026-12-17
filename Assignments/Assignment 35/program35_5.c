/*
    5. Write a recursive program which accept number from user and return its reverse number.

    Input: 523
    Output: 325
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Reverse
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Recursive program to display reverse of user entered Integer
//  Date            :   15/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int iRev = 0;
    int iDigit = 0;

    if(iNo == 0)
    {
        return iRev;
    }

    iDigit = iNo % 10;

    iRev = (iRev * 10) + iDigit;

    Reverse(iNo / 10);

    return iRev;
}

///////////////////////////////////////////////////
//  entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("Reverse number is : %d", iRet);

    return 0;
}