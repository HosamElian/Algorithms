#include"BankingAccount.h"


BankingAccount::BankingAccount(double initial) {
        this ->balance= initial;
    };

void BankingAccount::deposit(double amount) {
        this ->balance += amount;
    };

double BankingAccount::getBalance() {
        return this ->balance;
    };
