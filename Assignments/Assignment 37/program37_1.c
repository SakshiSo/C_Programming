/*
    1. Write a program which displays all element which are perfect from singly linear linked list.

    Function Prototype : 
    int DisplayPerfect(PNODE Head);

    Input Linked List: |11|->|28|->|17|->|41|->|6|->|89|
    
    Output: 6   28
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   DisplayPerfect
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Display all perfect numbers
//  Date            :   24/12/2026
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

int DisplayPerfect(PNODE head)
{
    PNODE temp = NULL;
    int i = 0;
    int iSum = 0;

    temp = head;

    while(temp != NULL)
    {
        iSum = 0;

        for(i = 1; i <= (temp -> data / 2); i++)
        {
            if((temp -> data % i) == 0)
            {
                iSum = iSum + i;
            }
        }

        if(iSum == temp -> data)
        {
            printf("%d\t", temp -> data);
        }
        temp = temp -> next;
    }

    return 0;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPerfect(First);
   
    return 0;
}