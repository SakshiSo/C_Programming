/*
    1. Write a recursive program which accept string from user and count white spaces.

    Input: HE llo WOr lD
    Output: 3  
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   WhiteSpace
//  Input           :   String
//  Output          :   Integer
//  Description     :   Recursive program to count white spaces
//  Date            :   14/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }
    else
    {
        return WhiteSpace(str + 1);
    }
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter a string : ");
    scanf("%[^\n]", Arr);

    iRet = WhiteSpace(Arr);

    printf("Number of white spaces are : %d", iRet);
    
    return 0;
}