/*
    3. Write a program which returns addition of all even element from singly linear linked list.

    Function Prototype : 
    int AdditionEven(PNODE Head);

    Input Linked List: |11|->|20|->|32|->|41|
    
    Output: 52
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   AdditionEven
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   return addition of even elements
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

int AdditionEven(PNODE head)
{
    PNODE temp = NULL;
    int iSum = 0;

    temp = head;

    while(temp != NULL)
    {
        if((temp -> data % 2) == 0)
        {
            iSum = iSum + temp -> data;
        }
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

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    iRet = AdditionEven(First);
    printf("Addition of even elements is : %d\n", iRet);
   
    return 0;
}