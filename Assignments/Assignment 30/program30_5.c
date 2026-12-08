/*
    1.  Acccept N numbers from user and return product of all odd elements

    Input: N:   6
           Elements: 15  66  3  70  10  88
    Output: 45

    Input: N:   6
           Elements: 44  66 72  70  10  88
    Output: 0
*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//  Function Name   :   Product
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accept N numbers and return product of add elements.
//  Date            :   08/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

int Product(int Arr[], int iLength)
{
    int i = 0, iMult = 1, iCount = 0;

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] % 2 != 0)
        {
            iMult = iMult * Arr[i];
            iCount++;
        }
    }

    if(iCount == 0)
    {
        return 0;
    }

    return iMult;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to alllocate the memory");
        return -1;
    }

    printf("Enter %d elements\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Product(p, iSize);

    printf("Product is %d", iRet);

    free(p);

    return 0;
}