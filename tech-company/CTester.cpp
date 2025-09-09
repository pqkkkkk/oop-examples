#include "CTester.h"

float CTester::calSalary()
{
	int basic = Employee::calSalary();
	return error * error_wage + basic;
}
void CTester::setOtherWage(int er)
{
	error = er;
}
