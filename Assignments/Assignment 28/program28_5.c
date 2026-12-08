/*
    2. Accept N numbers from user and display all such elements which are multiples of 11.

    Input: N:   6
           Elements: 85 66  3   55  93  88
    Output: 66  55  88
*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//  Function Name   :   Display
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accept N number of elements and display elements multiples of 11.
//  Date            :   08/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

void Display(int Arr[], int iLength)
{
    int i = 0;

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] % 11 == 0)
        {
            printf("%d\n", Arr[i]);
        }
    }
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0;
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
        printf("Enter elements %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    printf("Elements divisible by 3 and 5 are: \n");

    Display(p, iSize);

    free(p);

    return 0;
}