#pragma once
#include <string>
using namespace std;

class BankAccount
{
private:
	string cccd;
	string name;
	long long balance;
public:
	BankAccount();
	BankAccount(string c, string n, long long b);
	void Deposit();
	void Withdraw();
	void CheckAccount();
	virtual int ValidDeposit(string bank_deposit);
	virtual int ValidWithdraw(string withdrawal);
	virtual void BalanceAfterDeposit(long long);
	virtual void BalanceAfterWithdraw(long long);
	long long getBalance();
	friend class SavingAccount;
};

