/*
    2. Write a recursive program which display below pattern

    Output: A   B   C   D   E   F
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
    static char ch = 'A';

    if(ch <= 'F')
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