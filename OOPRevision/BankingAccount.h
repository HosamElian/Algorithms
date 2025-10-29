#ifndef BANKINGACCOUNT_H
#define BANKINGACCOUNT_H

class BankingAccount {
private:
    double balance;

public:
    BankingAccount(double initial);
    void deposit(double amount);
    double getBalance();
};

#endif