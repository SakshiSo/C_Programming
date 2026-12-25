/*
    4. Write a program which smallest digits of all element from singly linear linked list.

    Function Prototype : 
    int DisplaySmall(PNODE Head);

    Input Linked List: |11|->|250|->|532|->|415|
    
    Output: 1   0   2   1
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   DisplaySmall
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   display smallest of all elements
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

void DisplaySmall(PNODE head)
{
    PNODE temp = NULL;
    int iNo = 0;
    int iDigit = 0;
    int iSmall = 0;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp -> data;
        iSmall = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iSmall)
            {
                iSmall = iDigit;
            }
            iNo = iNo / 10;
        }
        printf("%d\t", iSmall);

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

    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    printf("Linked List:\n");
    Display(First);

    printf("Smallest digits :\n");
    DisplaySmall(First);
   
    return 0;
}