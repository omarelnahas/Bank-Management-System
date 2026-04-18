#ifndef _LINKED_LIST_H_
#define _LINKED_LIST_H_
#include "config.h"
typedef struct NODE_t node;

struct NODE_t
{
    ACC data;
    node *next;
};

void LL_voidAddNode (ACC A_1);
void LL_voidPrintLinkedList (void);

#endif