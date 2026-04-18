#include <stdio.h>
#include "config.h"
#include <stdlib.h>
#include <string.h>
#include "ADMIN.h"
#include <time.h>

void CLIENT_WIND(void)
{
    while (1)
    {
        printf("please enter your BANK ID: ");
        unsigned int _BANK_;
        scanf("%u",&_BANK_);
        node *MY_ACC;
        MY_ACC = search_acc(_BANK_);
        while(MY_ACC==NULL)
        {
             printf("sorry BANK ID is incorrect please renter: ");
             scanf("%u",&_BANK_);
             MY_ACC = search_acc(_BANK_);
        }

        printf("please enter your password: ");
        char passo[5];
        fflush(stdin);
        gets(passo);

        while(strcmp(MY_ACC->data.PASS,passo)!=0)
        {
             printf("sorry PASSWORD is incorrect please renter: ");
             fflush(stdin);
             gets(passo);
        }

        unsigned short int mode;
        printf("\n1-Make Transaction\n2-Change Password\n3-Get cash\n4-Deposit In Account\n5-Return to main menu\n");
        printf("please choose what you operation you want to do: ");
        scanf("%hu", &mode);
        while (mode > 5 || mode < 1)
        {
            printf("please enter a valid input: ");
            scanf("%hu", &mode);
        }
        if (mode == 1)
        {
            // make transaction
            unsigned int BANKO;
            unsigned int amount;
            node *R_BANKID;
            printf("please enter the BANK ID for the account you want to transfer money to: \n");
            scanf("%u", &BANKO);
            printf("please enter the amount you want to transfer: \n");
            scanf("%u", &amount);
            R_BANKID = search_acc(BANKO);
            // checking if the user has the amount in account
            if ((amount - MY_ACC->data.BALANCE) < 0)
            {
                printf("sorry there is no enough balance to complete the operation");
            }
            else if (BANKO == MY_ACC->data.BANK_ID)
            {
                printf("you cannot make a transaction to yourself\n");
            }
            else if (strcmp(R_BANKID->data.STATUS, "ACTIVE") != 0 || strcmp(MY_ACC->data.STATUS, "ACTIVE") != 0)
            {
                printf("sorry one of the accounts is inactive");
            }
            else
            {
                if (R_BANKID != NULL)
                {
                    R_BANKID->data.BALANCE += amount;
                    MY_ACC->data.BALANCE -= amount;
                }
            }
        }
        // change account status
        else if (mode == 2)
        {
            printf("please enter your old password: ");
            fflush(stdin);
            gets(passo);
            while(strcmp(MY_ACC->data.PASS,passo)!=0)
        {
             printf("sorry PASSWORD is incorrect please renter: ");
             fflush(stdin);
             gets(passo);
        }
        printf("please enter your new password: ");
        fflush(stdin);
        gets(passo);
        strncpy(MY_ACC->data.PASS,passo,4);
        }

        // get cash feature
        else if (mode == 3)
        {
            int cash;
            printf("please enter the amount of cash you want: ");
            scanf("%d", &cash);
            if (cash > MY_ACC->data.BALANCE)
            {
                printf("sorry you don't have enough cash\n");
            }
            else
            {
                MY_ACC->data.BALANCE -= cash;
            }
        }
        // deposit in account
        else if (mode == 4)
        {
            int deposit;
            printf("please enter the amount of cash you want to deposit: ");
            scanf("%d", &deposit);
            if (deposit > 0)
            {
                MY_ACC->data.BALANCE += deposit;
            }
        }
        else if (mode == 5)
        {
            break;
        }
    }
}