/*
    5. Write a program which accepts total marks and obtained marks from user and calculate
    percentage.

    Input: 1000     745
    Output: 74.5%
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   percentage
//  Input           :   Integer, Integer
//  Output          :   Percentage
//  Description     :   Accept total marks and obtained marks from user and return percentage
//  Date            :   30/11/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

float Percentage(int iTotal, int iMarks)
{
    float fPer = 0;

    fPer = ((float)iMarks / iTotal) * 100;

    return fPer;
}

///////////////////////////////////////////////////
// Entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iValue1 = 0, iValue2 = 0;
    float fRet = 0.0;

    printf("Please enter total marks: ");
    scanf("%d", &iValue1);

    printf("Please enter obtained marks: ");
    scanf("%d", &iValue2);

    fRet = Percentage(iValue1, iValue2);

    printf("Percentage is: %.1f", fRet);

    return 0;
}