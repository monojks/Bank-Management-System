
#ifndef BANK_H
#define BANK_H

#include <stdio.h>

typedef struct
{
    long long accountNo;
    char name[50];
    double balance;

} Account;

/* Four banking functions */

void createAccount(void);
void depositMoney(void);
void withdrawMoney(void);
void checkBalance(void);

#endif

