/*
    5. Write a recursive program which accept number from user and return its product of digits.

    Input: 523
    Output: 30
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Mult
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Recursive program to display produact of user entered Integer
//  Date            :   12/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Mult(int iNo)
{
    static int iDigit = 0;
    static int iMult = 1;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo / 10;

        Mult(iNo);
    }

    return iMult;
}

///////////////////////////////////////////////////
//  entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("Product is : %d", iRet);

    return 0;
}