/*
    2. Write a program which displays all palindrome elements of singly linear linked list.

    Function Prototype : 
    void DisplayPalindrome(PNODE Head);

    Input Linked List: |11|->|28|->|17|->|414|->|6|->|89|
    
    Output: 11   6   414
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

///////////////////////////////////////////////////
//  Function Name   :   DisplayPalindrome
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Display palindrome elements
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

void DisplayPalindrome(PNODE head)
{
    PNODE temp = NULL;
    int iNo = 0;
    int iDigit = 0;
    int iRev = 0;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp -> data;
        iRev = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        if(temp -> data == iRev)
        {
            printf("%d\t", temp -> data);
        }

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

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Linked List:\n");
    Display(First);

    printf("Palindrome elements are:\n");
    DisplayPalindrome(First);

    return 0;
}