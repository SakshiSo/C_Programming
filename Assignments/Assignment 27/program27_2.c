/*
    2. Write a program which accept string from user and count number of small characters.

    Input: Marvellous
    Output: 9
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   CountSmall
//  Input           :   String
//  Output          :   Integer
//  Description     :   Accept string and display small characters
//  Date            :   07/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int CountSmall(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;        
        }

        str++;
    }

    return iCnt;    
}

///////////////////////////////////////////////////
//  entry point of the application
///////////////////////////////////////////////////

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^'\n']s", arr);

    iRet = CountSmall(arr);

    printf("%d", iRet);

    return 0;
}