#include "BankAccount.h"
#include <string>
#include <iostream>
using namespace std;

BankAccount::BankAccount()
{
	cccd = "";
	name = "";
	balance = 0;
}
BankAccount::BankAccount(string c, string n, long long b)
{
	cccd = c;
	name = n;
	balance = b;
}
int BankAccount::ValidDeposit(string bank_deposit)
{
	try
	{
		stoll(bank_deposit);
		
		if (stoll(bank_deposit) < 0)
			return 0;
	}
	catch (exception& e)
	{
		return 0;
	}

	return 1;
}
void BankAccount::BalanceAfterDeposit(long long bank_deposit)
{
	balance += bank_deposit;
}
int BankAccount::ValidWithdraw(string withdrawal)
{
	try
	{
		stoll(withdrawal);

		if (stoll(withdrawal) < 0 || stoll(withdrawal) > balance)
			return 0;
	}
	catch (exception& e)
	{
		return 0;
	}

	return 1;
}
void BankAccount::BalanceAfterWithdraw(long long withdrawal)
{
	balance -= withdrawal;
}
void BankAccount::Deposit()
{
	string temp;

	cout << "**********Nap tien**********" << endl;
	cout << "So tien can nap: "; getline(cin, temp);

	while (ValidDeposit(temp) == 0 || ValidDeposit(temp) == -1) {
		if (ValidDeposit(temp) == 0) {
			cout << "So tien nap khong hop le. Hay nhap lai so tien can nap: ";
			getline(cin, temp);
		}
		else if (ValidDeposit(temp) == -1)
		{
			cout << "So thang gui hien tai nho hon ki han. Khong the rut tien" << endl;
			return;
		}
	}
	BalanceAfterDeposit(stoll(temp));
	cout << "Da nap tien thanh cong..." << endl;
	cout << "****************************" << endl;
}
void BankAccount::Withdraw()
{
	string temp;

	cout << "**********Rut tien**********" << endl;
	cout << "So tien can rut: "; getline(cin, temp);

	while (ValidWithdraw(temp) == 0 || ValidWithdraw(temp) == -1) {
		if (ValidWithdraw(temp) == 0) {
			cout << "So tien nap khong hop le. Hay nhap lai so tien can nap: ";
			getline(cin, temp);
		}
		else if (ValidWithdraw(temp) == -1)
		{
			cout << "So thang gui hien tai nho hon ki han. Khong the rut tien" << endl;
			return;
		}
	}
	BalanceAfterWithdraw(stoll(temp));
	cout << "Da rut tien thanh cong..." << endl;
	cout << "****************************" << endl;
}
void  BankAccount::CheckAccount()
{
	cout << "-----Thong tin tai khoan-----" << endl;
	cout << "CCCD: " << cccd << endl;
	cout << "Ho ten: " << name << endl;
	cout << "So du: " << balance << endl;
	
}
long long BankAccount::getBalance()
{
	return balance;
}
