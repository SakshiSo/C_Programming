/*
    3. Accept number of rows and number of columns from user and display below pattern

    Input: iRow = 4    iCol = 5
    Output: 2   4   6   8   10
            1   3   5   7   9  
            2   4   6   8   10
            1   3   5   7   9   
*/

#include<stdio.h>

///////////////////////////////////////////////////
//  Function Name   :   Pattern
//  Input           :   Integer, Integer
//  Output          :   Pattern
//  Description     :   Accept number row and column from user and print pattern
//  Date            :   01/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i % 2 != 0)
            {
                printf("%d\t", 2 * j);
            }
            else
            {
                printf("%d\t", (2 * j) - 1);
            }
        }
        printf("\n");
    }
}

///////////////////////////////////////////////////
// Entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &iValue1, &iValue2);

    Pattern(iValue1, iValue2);

    return 0;
}