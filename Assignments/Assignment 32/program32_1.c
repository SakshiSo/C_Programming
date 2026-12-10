/*
    1. Write a recursive program which display below pattern.

    Output: *   *   *   *   *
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
        printf("*\t");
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