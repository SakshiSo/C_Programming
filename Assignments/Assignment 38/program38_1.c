/*
    1. Write a program which displays all element which are perfect from singly linear linked list.

    Function Prototype : 
    void Reverse(PNODE Head);

    Input Linked List: |11|->|28|->|17|->|41|->|6|->|89|
    
    Output |11|->|82|->|71|->|14|->|6|->|98|
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   Reverse
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Reverse element in linked list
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

int Reverse(PNODE head)
{
    PNODE temp = NULL;
    int iNo = 0;
    int iDigit = 0;
    int iRev = 0;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp -> data;
        iRev = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        temp -> data = iRev;
        temp = temp -> next;
    }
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

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Linked list : \n");
    Display(First);

    Reverse(First);

    printf("Linked list after reversing: \n");
    Display(First);
   
    return 0;
}