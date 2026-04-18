#include <stdio.h>
#include <stdlib.h>
#include "STD_TYPES.h"
#include "LinkedList.h"
#include <string.h>
//#include "config.h"

extern node head;
u32 global_u32ListLength = 0;

void LL_voidAddNode (ACC A_1)
{
    if (global_u32ListLength==0)
    {
        head.data = A_1;
        head.next = NULL;
    }
    else
    {
        node *last;
        // Allocate New Node
        node *new = (node *) malloc(sizeof(node));
        // Assign new value to the new node
        new -> data = A_1;
        // New node is the last node, so the NEXT pointer should point to NULL
        new -> next = NULL;

        last = &head;
        // search for last node
        while ((last -> next)!=NULL)
        {
            last = last -> next;
        }
        last -> next = new;
    }

    global_u32ListLength++;
}



void LL_voidPrintLinkedList (void)
{
    printf("\n\n****************************************************\n\n");
    if (global_u32ListLength != 0)
    {
        u32 i = 1;
        node *last=&head;
        printf("***DATA FOR FOLLOWING BANK ID: %u***\n\n",last->data.BANK_ID);
        printf("NAME OF THE USER = %s\n",last->data.NAME);
        printf("ADDRESS OF THE USER = %s\n",last->data.ADDRESS);
        printf("NATIONAL ID OF THE USER = %s\n",last->data.NAT_ID);
        printf("AGE OF THE USER = %u\n",last->data.AGE);
        printf("BANK ID OF THE USER = %u\n",last->data.BANK_ID);
        if(last->data.AGE<21)
        {
        printf("GUARD NAME = %s\n",last->data.GUARD);
        printf("GUARD NATIONAL ID = %s\n",last->data.GNAT_ID);
        }
        printf("STATUS OF THE ACCOUNT = %s\n",last->data.STATUS);
        printf("BALANCE OF THE USER = %u\n",last->data.BALANCE);
        printf("PASSWORD OF THE ACCOUNT = %s \n\n",last->data.PASS);
        while ((last->next)!= NULL)
        {
            last = last ->next;
        printf("***DATA FOR FOLLOWING BANK ID: %u***\n\n",last->data.BANK_ID);
        printf("NAME OF THE USER = %s\n",last->data.NAME);
        printf("ADDRESS OF THE USER = %s\n",last->data.ADDRESS);
        printf("NATIONAL ID OF THE USER = %s\n",last->data.NAT_ID);
        printf("AGE OF THE USER = %u\n",last->data.AGE);
        printf("BANK ID OF THE USER = %u\n",last->data.BANK_ID);
        if(last->data.AGE<21)
        {
        printf("GUARD NAME = %s\n",last->data.GUARD);
        printf("GUARD NATIONAL ID = %s\n",last->data.GNAT_ID);
        }
        printf("STATUS OF THE ACCOUNT = %s\n",last->data.STATUS);
        printf("BALANCE OF THE USER = %u\n",last->data.BALANCE);
        printf("PASSWORD OF THE ACCOUNT = %s\n\n",last->data.PASS);
        }
         
    }
    else
    {
        printf("List is Empty\n");
    }
    printf("\n****************************************************\n\n");
}