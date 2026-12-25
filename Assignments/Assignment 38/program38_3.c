/*
    3. Write a program which display product of all digits of all elements of 
    singly linear linked list. (Don't consider 0)

    Function Prototype : 
    void DisplayProduct(PNODE Head);

    Input Linked List: |11|->|20|->|32|->|41|
    
    Output: 1   2   6   4
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   DisplayProduct
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Display product of each elements
//  Date            :   25/12/2026
//  Author          :   Sakshi Avinash Sonavane
///////////////////////////////////////////////////

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> next = *head;
        *head = newn;
    }
}

void DisplayProduct(PNODE head)
{
    PNODE temp = NULL;
    int iNo = 0;
    int iDigit = 0;
    int iProduct = 1;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp -> data;
        iProduct = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iProduct = iProduct * iDigit;
            }
            iNo = iNo / 10;
        }
        printf("%d\t", iProduct);

        temp = temp -> next;
    }

    printf("\n");
}

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("| %d | -> ", head -> data);
        head = head -> next;
    }

    printf("NULL\n");
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    printf("Linked List:\n");
    Display(First);

    printf("Product of digits :\n");
    DisplayProduct(First);

    return 0;
}