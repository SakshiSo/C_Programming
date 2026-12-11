/*
    3. Write a recursive program which accept string from user and count number of characters

    Input: Hello
    Output: 5
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Strlrn
//  Input           :   String
//  Output          :   Integer
//  Description     :   Recursive program to display length of user entered string
//  Date            :   11/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Strlen(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        iCnt++;
        str++;

        Strlen(str);
    }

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
    scanf("%s", arr);

    iRet = Strlen(arr);

    printf("%d", iRet);

    return 0;
}