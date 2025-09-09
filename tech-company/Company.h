#pragma once
#include <vector>
#include "Employee.h"
using namespace std;
class Company
{
	vector<Employee*> list;
public:
	void Input();
	void Output();
	void Salary();
	void Search();
	void SortYearOld();
};

