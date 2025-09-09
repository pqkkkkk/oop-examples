#include "BankAccount.h"
#include "SavingAccount.h"
#include <iostream>
#include <string>
using namespace std;

int main()
{
	SavingAccount s("1234556", "Johhn", 5000000, 3, 2);
	s.UpdateSavedMonth();
	s.UpdateSavedMonth();
	s.CheckAccount();
	s.Withdraw();
	s.CheckAccount();
	return 0;
}