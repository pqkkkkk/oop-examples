#pragma once
#include "Employee.h"
class CProgrammer : public Employee
{
private:
	int overtime;
public:
	float calSalary();
	void setOtherWage(int);
};

