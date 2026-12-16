
#include <stdio.h>
#include "bank.h"

void depositMoney()
{
    Account acc;
    FILE *fp;
    long long number;
    double amount;

    printf("\nEnter Account Number: ");
    scanf("%lld", &number);

    fp = fopen("accounts.dat", "rb+");

    if(fp == NULL)
    {
        printf("No accounts found!\n");
        return;
    }

    while(fread(&acc, sizeof(Account), 1, fp))
    {
        if(acc.accountNo == number)
        {
            printf("Account Holder: %s\n", acc.name);

            printf("Enter Deposit Amount: ");
            scanf("%lf", &amount);

            if(amount <= 0)
            {
                printf("Invalid amount!\n");
                fclose(fp);
                return;
            }

            acc.balance += amount;

            fseek(fp, -(long)sizeof(Account), SEEK_CUR);

            fwrite(&acc, sizeof(Account), 1, fp);

            printf("Deposit Successful!\n");
            printf("New Balance: %.2lf\n", acc.balance);

            fclose(fp);
            return;
        }
    }

    printf("Account Not Found!\n");

    fclose(fp);
}
