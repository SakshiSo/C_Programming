/*
    3. Write a recursive program which accept string from user and count number small of characters

    Input: HElloWOrlD
    Output: 5
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Small
//  Input           :   String
//  Output          :   Integer
//  Description     :   Recursive program to display length of small character from string
//  Date            :   15/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Small(char *str)
{
    static int iCnt = 0;

    if(*str == '\0')
    {
        return 0;
    }

    if((*str >= 'a') && (*str <= 'z'))
    {
        iCnt++;
    }

    Small(str + 1);

    return iCnt;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%[^\n]s", arr);

    iRet = Small(arr);

    printf("%d", iRet);

    return 0;
}