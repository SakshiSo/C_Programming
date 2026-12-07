/*
    3. Write a program which accept string from user and return difference between frequency of small 
    characters and frequency of capital characters.

    Input: MarvellouS
    Output: 6       (8-2)
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Difference
//  Input           :   String
//  Output          :   Integer
//  Description     :   Accept character from user and display difference of small and capital characters
//  Date            :   07/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Difference(char *str)
{
    int iCntS = 0, iCntC = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCntS++;        
        }
        else if(*str >= 'A' && *str <= 'Z')
        {
            iCntC++; 
        }

        str++;
    }

    return iCntS - iCntC;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^'\n']s", arr);

    iRet = Difference(arr);

    printf("%d", iRet);

    return 0;
}