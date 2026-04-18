#include <stdio.h>
#include "config.h"
#include <stdlib.h>
#include <string.h>
#include "ADMIN.h"
#include <time.h>
// #include "LinkedList.h"

extern node head;
// creating new account function
void create_acc()
{
    ACC A;
    ACC* b;
    b=&A;
    // getting username
    fflush(stdin);
    printf("PLEASE ENTER THE USER NAME: ");
    gets(b->NAME);

    // getting address
    fflush(stdin);
    printf("PLEASE ENTER THE ADDRESS: ");
    gets(b->ADDRESS);

    // getting national id
    fflush(stdin);
    printf("PLEASE ENTER THE NATIONAL ID : ");
    gets(b->NAT_ID);
    int flag = 1;
    /* while(flag | strlen(b->NAT_ID)!=14)
     {
     for (int i=0;i<strlen(b->NAT_ID);i++)
     {
         if((b->NAT_ID[i] <= 47) || (b->NAT_ID[i] >= 58))
             {
                 fflush(stdin);
                 printf("******invalid national ID******\n");
                 printf("*national ID should not have letters*\n");
                 printf("please renter your national ID: ");
                 gets(b->NAT_ID);
                   break;
             }
             else if (strlen(b->NAT_ID)!=14)
             {
                 fflush(stdin);
                 printf("******invalid national ID******\n");
                 printf("*national ID should consist of 14 digits*\n");
                 printf("please renter your national ID: ");
                 gets(b->NAT_ID);
                   break;
             }
             else if (i==(strlen(b->NAT_ID)-1))
             {
                 flag=0;
             }
     }
     }*/

    // getting age
    fflush(stdin);
    printf("PLEASE ENTER THE AGE: ");
    scanf("%d", &b->AGE);

    // generating auto bank id (10 digits)
    srand(time(NULL));
    b->BANK_ID = (1 + rand() % 1);
    for (int i = 0; i < 9; i++)
    {
        b->BANK_ID *= 10;
        b->BANK_ID += rand() % 10;
    }
    if (b->AGE < 21)
    {
        // getting guardname
        fflush(stdin);
        printf("PLEASE ENTER THE GUARD NAME: ");
        gets(b->GUARD);

        // getting guard national id
        fflush(stdin);
        printf("PLEASE ENTER THE GUARD NATIONAL ID : ");
        gets(b->GNAT_ID);
        int flag1 = 1;
        while (flag1 | strlen(b->GNAT_ID) != 14)
        {
            for (int i = 0; i < strlen(b->GNAT_ID); i++)
            {
                if ((b->GNAT_ID[i] <= 47) || (b->GNAT_ID[i] >= 58))
                {
                    fflush(stdin);
                    printf("******invalid national ID******\n");
                    printf("*national ID should not have letters*\n");
                    printf("please renter your national ID: ");
                    gets(b->GNAT_ID);
                    break;
                }
                else if (strlen(b->GNAT_ID) != 14)
                {
                    fflush(stdin);
                    printf("******invalid national ID******\n");
                    printf("*national ID should consist of 14 digits*\n");
                    printf("please renter your national ID: ");
                    gets(b->GNAT_ID);
                    break;
                }
                else if (i == (strlen(b->GNAT_ID) - 1))
                {
                    flag1 = 0;
                }
            }
        }
    }

    // by default an account is active
    strncpy(b->STATUS, "ACTIVE", sizeof(b->STATUS));

    // getting balance
    printf("PLEASE ENTER THE ACCOUNT BALANCE: ");
    scanf("%u", &b->BALANCE);

    // generating random password
    srand(time(NULL));
    int PASS_D = rand() % 9;
    for (int i = 0; i < 3; i++)
    {
        PASS_D *= 10;
        PASS_D += rand() % 10;
    }
    fflush(stdin);
    sprintf(b->PASS, "%d", PASS_D);
    if ((PASS_D - 1000) < 0)
    {
        for (int i = 3; i > 0; i--)
        {

            b->PASS[i] = b->PASS[i - 1];
        }
        b->PASS[0] = '0';
    }
    printf("\n");
    //printf("%s\n",last->data.PASS);
    LL_voidAddNode(A);
    LL_voidPrintLinkedList();
    
}

//***********************************************************************
// searching for an account
node *search_acc(unsigned int x)
{
    node *search_id;
    search_id = &head;
    // search for last node
    while ((search_id->next) != NULL)
    {
        if (search_id->data.BANK_ID == x)
        {
            // printf("BANK ID WAS FOUND\n");
            return search_id;
        }
        search_id = search_id->next;
    }
    if (search_id->data.BANK_ID == x)
    {
        // printf("BANK ID WAS FOUND\n");
        return search_id;
    }
    else
    {
        printf("THERE IS NO ACCOUNT WITH THIS BANK ID\n");
        return NULL;
    }
}

//***********************************************************************
// opening existing account function
void exist_acc(unsigned int _BANK_)
{
    while (1)
    {
        node *MY_ACC;
        MY_ACC = search_acc(_BANK_);
        unsigned short int mode;
        printf("\n1-Make Transaction\n2-Change Account Status\n3-Get cash\n4-Deposit In Account\n5-Return to main menu\n");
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
            unsigned short int status;
            printf("1-ACTIVE\n2-RESTRICTED\n3-CLOSED\n");
            printf("please choose what you want to be the status of the account: ");
            scanf("%hu", &status);
            while (status > 3 || status < 1)
            {
                printf("please enter a valid input: ");
                scanf("%hu", &status);
            }
            if (status == 1)
            {
                strncpy(MY_ACC->data.STATUS, "ACTIVE", sizeof(MY_ACC->data.STATUS));
            }
            else if (status == 2)
            {
                // printf("ANA HNA\n");
                strncpy(MY_ACC->data.STATUS, "RESTRICTED", sizeof(MY_ACC->data.STATUS));
            }
            else if (status == 3)
            {
                strncpy(MY_ACC->data.STATUS, "CLOSED", sizeof(MY_ACC->data.STATUS));
            }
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

void ADMIN_WIND(void)
{
    char ADM_USER[4] = "IMT";
    char ADM_PASS[8] = "0123456";
    printf("please enter the admin username:" );
    char user[4];
    fflush(stdin);
    gets(user);

    printf("please enter the admin password:" );
    char pass_admin[8];
    fflush(stdin);
    gets(pass_admin);
   
    while(strcmp(ADM_USER,user)!=0 || strcmp(ADM_PASS,pass_admin)!=0)
    {
        printf("sorry either the username or password is wrong please try again\n");
        printf("please enter the admin username:" );
        fflush(stdin);
        gets(user);

         printf("please enter the admin password:" );
         fflush(stdin);
         gets(pass_admin);
    }
while(1)
{
    printf("1-CREATE NEW ACCOUNT\n2-OPEN EXISTING ACCOUNT\n3-EXIT THE SYSTEM\n");
    printf("please choose what you want to be the status of the account: ");
    unsigned short int mode_admin;
      scanf("%hu", &mode_admin);
            while (mode_admin > 3 || mode_admin < 1)
            {
                printf("please enter a valid input: ");
                scanf("%hu", &mode_admin);
            }
        if(mode_admin==1)
        {
            create_acc();
        }
        else if(mode_admin==2)
        {
            unsigned int BANK_ADM;
            printf("please enter your BANK ID: ");
            scanf("%u",&BANK_ADM);
            exist_acc(BANK_ADM);
        }
        else if(mode_admin==3)
        {
            break;
        }
}
}