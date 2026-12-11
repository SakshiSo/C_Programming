/*
    2. Write a recursive program which accept number from user and return summation of its digits.

    Input: 879
    Output: 24
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Sum
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Recursive program to display summation of user entered number
//  Date            :   11/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Sum(int iNo)
{
    static int iDigit = 1;
    static int iSum = 0;
    
    if(iDigit <= iNo)
    {
        iSum = iSum + iDigit;
        iDigit++

        Sum(iNo);
    }

    return iSum;
}

///////////////////////////////////////////////////
//  Entry point of the application 
///////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("Summation is : %d", iRet);

    return 0;
}