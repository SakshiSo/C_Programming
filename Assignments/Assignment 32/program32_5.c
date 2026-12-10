/*
    5. Write a recursive program which display below pattern.

    Output: a   b   c   d   e   f
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Display
//  Input           :   -
//  Output          :   Alphabets
//  Description     :   Recursive program to display pattern
//  Date            :   10/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Display()
{
    static char ch = 'a';

    if(ch <= 'f')
    {
        printf("%c\t", ch);
        ch++;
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