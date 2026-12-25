/*
    3. Write a program which returns addition of all elements from singly linear linked list.

    Function Prototype : 
    int Addition(PNODE Head);

    Input Linked List: |10|->|20|->|30|->|40|
    
    Output: 100
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   Addition
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   print addition of all node data of linked list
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

int Addition(PNODE head)
{
    PNODE temp = NULL;
    int iSum = 0;

    temp = head;

    while(temp != NULL)
    {
        iSum = iSum + temp -> data;

        temp = temp -> next;       
    }

    return iSum;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    iRet = Addition(First);

    printf("Addition of all elements is : %d\n", iRet);
    
    return 0;
}