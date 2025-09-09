#include "CProgrammer.h"

float CProgrammer::calSalary()
{
	int basic = Employee::calSalary();
	return overtime + basic;
}
void CProgrammer::setOtherWage(int ov)
{
	overtime = ov;
}

