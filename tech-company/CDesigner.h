#pragma once
#include "Employee.h"
class CDesigner : public Employee
{
private:
	int bonus;
public:
	void setOtherWage(int);
	float calSalary();
};

