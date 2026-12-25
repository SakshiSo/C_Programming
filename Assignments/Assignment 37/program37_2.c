/*
    2. Write a program which displays all element which are prime from singly linear linked list.

    Function Prototype : 
    int Prime(PNODE Head);

    Input Linked List: |11|->|20|->|17|->|41|->|22|->|89|
    
    Output: 11   17   41   89
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   Prime
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Display all prime numbers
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

int Prime(PNODE head)
{
    PNODE temp = NULL;
    int i = 0;
    int iCnt = 0;

    temp = head;

    while(temp != NULL)
    {
        iCnt = 0;

        for(i = 1; i <= temp -> data; i++)
        {
            if((temp -> data % i) == 0)
            {
                iCnt++;
            }
        }

        if(iCnt == 2)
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
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    Prime(First);
   
    return 0;
}