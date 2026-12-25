/*
    4. Write a program which return largest element from singly linear linked list.

    Function Prototype : 
    int Maximum(PNODE Head);

    Input Linked List: |110|->|230|->|320|->|240|
    
    Output: 320
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   Maximum
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   print largest element of linked list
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

int Maximum(PNODE head)
{
    PNODE temp = NULL;
    int iMax = 0;

    temp = head;

    if(temp == NULL)
    {
        return -1;       
    }

    iMax = temp -> data;
    temp = temp -> next;

    while(temp != NULL)
    {
        if(temp -> data > iMax)
        {
            iMax = temp -> data;
        }
        temp = temp -> next;
    }

    return iMax;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = Maximum(First);

    printf("Maximum element is : %d\n", iRet);
    
    return 0;
}