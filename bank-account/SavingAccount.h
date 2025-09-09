#pragma once
#include "BankAccount.h"
#include <string>
using namespace std;
class SavingAccount: public BankAccount
{
private:
	float bank_rate;
	int bank_date;
	int saved_month;
	long long interest;
public:
	SavingAccount();
	SavingAccount(string c, string n, long long b, float r, int d);
	void UpdateSavedMonth();
	int ValidDeposit(string bank_deposit);
	int ValidWithdraw(string withdrawal);
	void BalanceAfterDeposit(long long);
	void BalanceAfterWithdraw(long long);
	void Cal();
	void CheckAccount();

};

