/*
    5. Write a program which display largest digits of all element from singly linear linked list.

    Function Prototype : 
    int DisplayLarge(PNODE Head);

    Input Linked List: |11|->|250|->|532|->|419|
    
    Output: 1   5   5   9
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   DisplayLarge
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   display largest of all elements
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

void DisplayLarge(PNODE head)
{
    PNODE temp = NULL;
    int iNo = 0;
    int iDigit = 0;
    int iLarge = 0;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp -> data;
        iLarge = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }
            iNo = iNo / 10;
        }
        printf("%d\t", iLarge);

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
    int iRet = 0;

    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    printf("Linked List:\n");
    Display(First);

    printf("Largest digits :\n");
    DisplayLarge(First);
   
    return 0;
}