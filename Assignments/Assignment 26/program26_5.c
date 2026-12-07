/*
    5. Accept character from user and display its ASCII value in decimal, octal and hexadecimal format.

    Input: A
    Output: Decimal         65
            Octal           0101
            Hexadecimal     0X41
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   DisplaySchedule
//  Input           :   Character
//  Output          :   Schedule
//  Description     :   Accept character from user and display exam schedule
//  Date            :   04/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        printf("Decimal:\t\t%d\n",ch);
        printf("Octal:\t\t\t%.4o\n", ch);
        printf("Hexadecimal:\t\t%.4X\n", ch);
    }
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char cValue = '\0';

    printf("Enter the character: ");
    scanf("%c", &cValue);

    Display(cValue);

    return 0;
}


