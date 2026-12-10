/*
    2. Write a recursive program which display below pattern

    Output: 1   2   3   4   5
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Display
//  Input           :   -
//  Output          :   Integer
//  Description     :   Recursive program to display pattern
//  Date            :   10/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t", iCnt);
        iCnt++;
        Display();
    }
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    Display();

    return 0;
}