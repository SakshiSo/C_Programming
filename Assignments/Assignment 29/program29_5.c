/*
    1.  Acccept N numbers from user and accept one another number NO, return frequency of NO from it.

    Input: N:   6
            NO: 66
           Elements: 85 66  3   66  93  88
    Output: 2

    Input: N:   6
            NO: 12
           Elements: 85 11  3   15  11  111
    Output: 0
*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//  Function Name   :   Check
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accept N numbers and number to return frequency of it.
//  Date            :   08/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Frequency(int Arr[], int iLength, int iNo)
{
    int i = 0;
    int iCount = 0;

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] == iNo)
        {
            iCount++;
        }
    }

    return iCount;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    printf("Enter the number : ");
    scanf("%d", &iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements.\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Frequency(p, iSize, iValue);

    printf("%d", iRet);

    free(p);

    return 0;
}