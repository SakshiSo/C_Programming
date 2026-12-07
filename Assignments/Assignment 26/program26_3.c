/*
    3. Accept character from user. If it is capital then display all the characters from input till Z.
    If input character is small then print all the characters in reverse order till a. In
    other cases return directly.

    Input: Q
    Output: Q   R   S   T   U   V   W   X   Y   Z

    Input: m
    Output: m   l   k   j   i   h   g   f   e   d   c   b   a

    Input: 8
    Output: 
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Display
//  Input           :   Character
//  Output          :   Schedule
//  Description     :   Accept character from user and display exam schedule
//  Date            :   04/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Display(char ch)
{
    char c;

    if(ch >= 'A' && ch <= 'Z')
    {            
        for(c = ch; c <= 'Z'; c++)
        {
            printf("%c\t", c);
        }
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        for(c = ch; c <= 'z'; c++)
        {
            printf("%c\t", c);
        }
    }
    else
    {
        printf("Invalid Input");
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