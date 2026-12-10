/*
    5. Accept N number from user and display summation of digits of each number.

    Input: N: 6
           Elements: 8225  665  3  76  953  858
    Output: 17  17  3  13  17  21
*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//  Function Name   :   Digits
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accept N numbers and display summation of all digits of each number.
//  Date            :   09/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void DigitsSum(int Arr[], int iLength)
{
    int iCount = 0, iNo = 0, iDigit = 0, iSum = 0;

    for(iCount = 0; iCount < iLength; iCount++)
    {
        iNo = Arr[iCount];
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }            

        printf("%d\t", iSum);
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

    printf("Enter %d element\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    DigitsSum(p, iSize);

    free(p);

    return 0;
}