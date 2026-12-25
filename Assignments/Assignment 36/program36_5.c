/*
    5. Write a program which return smallest element from singly linear linked list.

    Function Prototype : 
    int Maximum(PNODE Head);

    Input Linked List: |110|->|230|->|20|->|240|->|640|
    
    Output: 20
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   Minimum
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   print smallest element of linked list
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

int Minimum(PNODE head)
{
    PNODE temp = NULL;
    int iMin = 0;

    temp = head;

    if(temp == NULL)
    {
        return -1;       
    }

    iMin = temp -> data;
    temp = temp -> next;

    while(temp != NULL)
    {
        if(temp -> data < iMin)
        {
            iMin = temp -> data;
        }
        temp = temp -> next;
    }

    return iMin;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = Minimum(First);

    printf("Minimum element is : %d\n", iRet);
    
    return 0;
}