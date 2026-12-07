/*
    1. Write a program which displays ASCII table. Table contains symbol, decimal, hexadecimal
    and octal representation of every member from 0 to 255.
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   DisplayASCII
//  Input           :   -
//  Output          :   ASCII Table
//  Description     :   Display ASCII table contains symbol, decimal, hexadecimal and octal representation 
//  Date            :   04/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void DisplayASCII()
{
    int i = 0;

    printf("----------------------\n");
    printf("Dec\t Hex\t Char\n");
    printf("----------------------\n");

    for(i = 0; i <= 127; i++)
    {
        printf("%d\t%X\t%c\n", i, i, i);
    }
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    DisplayASCII();

    return 0;
}