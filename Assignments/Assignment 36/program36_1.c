/*
    1. Write a program which search first occurrence of particular element from singly
        linear linked list.
        Function should return position at which element is found.

    Function Prototype : 
    int SearchFirstOcc(PNODE Head, int no);

    Input Linked List: |10|->|20|->|30|->|40|->|50|->|30|->|70|
    Input Element : 30
    Output: 3  
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   SearchFirstOcc
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   print position of first occerence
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

int SearchFirstOcc(PNODE head, int iNo)
{
    PNODE temp = NULL;
    int iPos = 0;

    temp = head;

    while(temp != NULL)
    {
        if(temp -> data == iNo)
        {
            return iPos;
        }

        iPos++;
        temp = temp -> next;
    }

    return -1;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    iRet = SearchFirstOcc(First, 30);

    printf("First Occurrence is at position : %d\n", iRet);
    
    return 0;
}