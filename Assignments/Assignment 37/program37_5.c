/*
    5. Write a program which display addition of digits of element from singly linear linked list.

    Function Prototype : 
    int SumDigit(PNODE Head);

    Input Linked List: |110|->|230|->|20|->|240|->|640|
    
    Output: 2  5  2  6  10
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   SumDigit
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   return sum of digits of all elements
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

int SumDigit(PNODE head)
{
    PNODE temp = NULL;
    int iDigit = 0;
    int iSum = 0;

    temp = head;

    while(temp != NULL)
    {
        iSum = 0;

        while(temp -> data != 0)
        {
            iDigit = temp -> data % 10;
            iSum = iSum + iDigit;
            temp -> data = temp -> data / 10;
        }

        printf("%d\t", iSum);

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

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 320);
    InsertFirst(&First, 110);

    SumDigit(First);
   
    return 0;
}