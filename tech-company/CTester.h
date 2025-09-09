#pragma once
#include "Employee.h"
class CTester : public Employee
{
	int error;
	int error_wage = 100000;
public:
	float calSalary();
	void setOtherWage(int);
};

