/*
    4. Write a program which returns second maximum element from singly linear linked list.

    Function Prototype : 
    int SecMaximum(PNODE Head);

    Input Linked List: |110|->|230|->|320|->|240|
    
    Output: 240
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   SecMaximum
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   return second maximum of all elements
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

int SecMaximum(PNODE head)
{
    PNODE temp = NULL;
    int iMax = 0;
    int iSecMax = 0;
    BOOL bSecMaxFound = FALSE;

    if(head == NULL)
    {
        return -1;
    }

    iMax = head -> data;
    temp = head -> next;

    while(temp != NULL)
    {
        if(temp -> data > iMax)
        {
            iSecMax = iMax;
            iMax = temp -> data;
            bSecMaxFound = TRUE;
        }
        else if(temp -> data < iMax)
        {
            if((bSecMaxFound == FALSE) || (temp -> data > iSecMax))
            {
                iSecMax = temp -> data;
                bSecMaxFound = TRUE;
            }
        }
        temp = temp -> next;
    }

    if(bSecMaxFound == FALSE)
    {
    return -1;
    }

    return iSecMax;
}

///////////////////////////////////////////////////
//  Entry point of the application
///////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 110);
    InsertFirst(&First, 230);
    InsertFirst(&First, 320);
    InsertFirst(&First, 240);

    iRet = SecMaximum(First);
    printf("Second Maximum element is : %d\n", iRet);
   
    return 0;
}