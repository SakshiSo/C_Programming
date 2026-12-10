/*
    5. Write a recursive program which display below pattern.

    Input: 6
    Output: a   b   c   d   e   f   
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Display
//  Input           :   Integer
//  Output          :   Aplhabet Pattern
//  Description     :   Recursive program to display pattern
//  Date            :   11/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Display(int iNo)
{
    static char ch = 'a';
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%c\t", ch);
        ch++;
        iCnt++;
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