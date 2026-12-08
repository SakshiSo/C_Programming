/*
    1.  Acccept N numbers from user and return frequency 11 from it.

    Input: N:   6
           Elements: 85 66  3   80  93  88
    Output: 0 

    Input: N:   6
           Elements: 85 11  3   15  11  111
    Output: 2
*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//  Function Name   :   Check
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accept N numbers and return frequency 11 in it or not.
//  Date            :   08/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int i = 0;
    int iCount = 0;

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] == 11)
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

    printf("Enter %d elements.\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Frequency(p, iSize);

    printf("%d", iRet);

    free(p);

    return 0;
}