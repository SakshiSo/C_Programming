/*
    1. accept number from user and display below pattern.

    Input: 4
    Output: #   1   *   #   2   *   #   3   *   #   4   *
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Pattern
//  Input           :   Integer
//  Output          :   Pattern
//  Description     :   Accept number row and column from user and print pattern
//  Date            :   02/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Pattern(int iNo)
{
    int i = 0;

    for(i = 1; i <= iNo; i++)
    {
        printf("#\t%d\t*\t", i);
    }
}

///////////////////////////////////////////////////
// Entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iValue = 0;

    printf("Enter number of elements: ");
    scanf("%d", &iValue);

    Pattern(iValue);

    return 0;
}