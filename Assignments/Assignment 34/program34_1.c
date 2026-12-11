/*
    1. Write a recursive program which accept number from user and display below pattern.

    Input: 5
    Output: 5   *   4   *   3   *   2   *   1   *  
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Display
//  Input           :   Integer
//  Output          :   Pattern
//  Description     :   Recursive program to display pattern
//  Date            :   11/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d\t*\t", iNo);
        iNo--;

        Display(iNo);
    }
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    Display(iValue);

    return 0;
}