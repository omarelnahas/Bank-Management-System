#include <stdio.h>
#include <stdlib.h>
#include "STD_TYPES.h"
#include "LinkedList.h"
#include "config.h"
#include "ADMIN.h"
#include"CLIENT.h"

node head;

int main ()
{
 // ACC A;
  //ACC* b;
  //b=&A;
  ADMIN_WIND();
 
  //LL_voidAddNode(A);
  
  LL_voidPrintLinkedList();
   CLIENT_WIND();
   LL_voidPrintLinkedList();
}


