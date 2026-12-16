
#include <stdio.h>
#include "bank.h"

void createAccount()
{
    Account acc, temp;
    FILE *fp;

    printf("\nEnter Account Number: ");
    scanf("%lld", &acc.accountNo);

    fp = fopen("accounts.dat", "rb");

    if(fp != NULL)
    {
        while(fread(&temp, sizeof(Account), 1, fp))
        {
            if(temp.accountNo == acc.accountNo)
            {
                printf("Account already exists!\n");
                fclose(fp);
                return;
            }
        }

        fclose(fp);
    }

    printf("Enter Account Holder Name: ");
    scanf(" %49[^\n]", acc.name);

    printf("Enter Initial Balance: ");
    scanf("%lf", &acc.balance);

    if(acc.balance < 0)
    {
        printf("Invalid balance!\n");
        return;
    }

    fp = fopen("accounts.dat", "ab");

    if(fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    fwrite(&acc, sizeof(Account), 1, fp);

    fclose(fp);

    printf("\nAccount Created Successfully!\n");
}

