/*
    2. Write a program which search last occurrence of particular element from singly
        linear linked list.
        Function should return position at which element is found.

    Function Prototype : 
    int SearchLastOcc(PNODE Head, int iNo);

    Input Linked List: |10|->|20|->|30|->|40|->|50|->|30|->|70|
    Input Element : 30
    Output: 6 
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   SearchLastOcc
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   print position of last occerence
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

int SearchLastOcc(PNODE head, int iNo)
{
    PNODE temp = NULL;
    int iPos = 1;
    int iRet = -1;

    temp = head;

    while(temp != NULL)
    {
        if(temp -> data == iNo)
        {
            iRet = iPos;
        }

        iPos++;
        temp = temp -> next;
    }

    return iRet;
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

    iRet = SearchLastOcc(First, 30);

    printf("Last Occurrence is at position : %d\n", iRet);
    
    return 0;
}