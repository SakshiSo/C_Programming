/*
    4. Write a recursive program which accept number from user and return its factorial.

    Input: 5
    Output: 120
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Fact
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Recursive program to display Factorial of user entered number
//  Date            :   12/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Fact(int iNo)
{
    static int iDigit = 1;
    static int iFact = 1;

    if(iDigit <= iNo)
    {
        iFact = iFact * iDigit;
        iDigit++;

        Fact(iNo);
    }

    return iFact;
}

///////////////////////////////////////////////////
//  entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d", iRet);

    return 0;
}