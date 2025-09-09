#include <iostream>
#include "Company.h"
using namespace std;

int main()
{
	Company c;
	c.Input();
	c.Output();
	cout << "-----------------------------------------------" << endl;
	c.Salary();
	cout << "-----------------------------------------------" << endl;
	c.Search();
	cout << "-----------------------------------------------" << endl;
	c.SortYearOld();
	return 0;
}