/*
    1. Accept N numbers from user and return the largest number.

    Input: N: 6
           Elements: 85  66 3  66 93  88
    Output: 93
*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//  Function Name   :   Maximum
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accept N numbers and return largest of the elements.
//  Date            :   09/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Maximum(int Arr[], int iLength)
{
    int i = 0, iMax = 0;

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] > iMax)
        {
            iMax = Arr[i];
        }
    }

    return iMax;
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
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Maximum(p, iSize);

    printf("Largest number is %d", iRet);

    free(p);

    return 0;
}