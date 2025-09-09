#include "SavingAccount.h"
#include "BankAccount.h"
#include <string>
#include <iostream>
using namespace std;

SavingAccount::SavingAccount()
{
	bank_rate = 0;
	bank_date = 0;
	saved_month = 0;
	interest = 0;
}
SavingAccount::SavingAccount(string c, string n, long long b, float r, int d) :BankAccount(c,n,b)
{
	bank_rate = r;
	bank_date = d;
	saved_month = 0;
	interest = ((getBalance() * bank_rate) / 100) / (12 / bank_date);
}
void SavingAccount::UpdateSavedMonth()
{
	saved_month++;
}
int SavingAccount::ValidDeposit(string bank_deposit)
{
	if (saved_month < bank_date)
		return -1;
	BankAccount::ValidDeposit(bank_deposit);
}
int SavingAccount::ValidWithdraw(string bank_deposit)
{
	if (saved_month < bank_date)
		return -1;
	BankAccount::ValidWithdraw(bank_deposit);
}
void SavingAccount::BalanceAfterDeposit(long long bank_deposit)
{
	BankAccount::BalanceAfterDeposit(bank_deposit);
	balance += (saved_month / bank_date) * interest;
	saved_month = 0;
}
void SavingAccount::BalanceAfterWithdraw(long long bank_deposit)
{
	BankAccount::BalanceAfterWithdraw(bank_deposit);
	balance += (saved_month / bank_date) * interest;
	saved_month = 0;
}
void SavingAccount::CheckAccount()
{
	BankAccount::CheckAccount();
	cout << "Lai suat: " << bank_rate << endl;
	cout << "Ki han: " << bank_date << endl;
	cout << "So thang da gui hien tai: " << saved_month << endl;
}
void SavingAccount::Cal()
{
	if (saved_month >= bank_date)
	{
		balance += (saved_month / bank_date) * interest;
		saved_month = 0;
	}
}

