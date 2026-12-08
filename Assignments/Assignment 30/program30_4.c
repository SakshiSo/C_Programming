/*
    1.  Acccept N numbers from user and accept range, Display all elements from that range

    Input: N:   6
            Start: 66
            End:   90
           Elements: 85 66  3   76  93  88
    Output: 66 76 88

    Input: N:   6
            Start: 30
            End:   50
           Elements: 85 11  3   75  93  88
    Output: 
*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//  Function Name   :   Range
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accept N numbers and range, to display elements from that range.
//  Date            :   08/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int i = 0;

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] >= iStart && Arr[i] <= iEnd)
        {
            printf("%d\t", Arr[i]);
        }
    }
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    printf("Enter the starting point : ");
    scanf("%d", &iValue1);

    printf("Enter the ending point : ");
    scanf("%d", &iValue2);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to alllocate the memory");
        return -1;
    }

    printf("Enter %d elements", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    Range(p, iSize, iValue1, iValue2);

    free(p);

    return 0;
}