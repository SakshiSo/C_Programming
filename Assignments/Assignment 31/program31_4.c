/*
    4. Accept N numbers from user and display all such numbers which contains 3 digits in it.

    Input: N: 6
           Elements: 8225   665   3   76    953    858
    Output: 665     953     858
*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//  Function Name   :   Digits
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accept N numbers and display all such numbers which contains 3 digits in it.
//  Date            :   09/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCount = 0, iNo = 0, iDigit = 0;

    for(iCount = 0; iCount < iLength; iCount++)
    {
        iNo = Arr[iCount];
        iDigit = 0;

        while(iNo != 0)
        {
            iDigit++;
            iNo = iNo / 10;
        }

        if(iDigit == 3)
        {
            printf("%d\t", Arr[iCount]);
        }

    }
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    Digits(p, iSize);

    free(p);

    return 0;
}