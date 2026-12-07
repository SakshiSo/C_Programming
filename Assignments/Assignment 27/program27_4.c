/*
    4. Write a program which accept string from user and check whether it contains vowels in it or not.

    Input: marvellous
    Output: TRUE

    Input: Demo
    Output: TRUE

    Input: xyz
    Output: FALSE
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   ChkVowel
//  Input           :   String
//  Output          :   True or false
//  Description     :   Accept string from user and display is there a vowel or not
//  Date            :   07/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkVowel(char *str)
{
    while(*str != '\0')
    {
        if(*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u' ||
            *str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U')
        {
            return TRUE;
        }
        
        str++;
    }

    return FALSE;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    char arr[20];
    BOOL bRet = FALSE;

    printf("Enter string: ");
    scanf("%[^'\n']s", arr);

    bRet = ChkVowel(arr);

    if(bRet == TRUE)
    {
        printf("Contains Vowel");
    }
    else
    {
        printf("There is no Vowel");
    }

    return 0;
}