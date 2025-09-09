#include "CDesigner.h"
float CDesigner::calSalary()
{
	int basic = Employee::calSalary();
	return bonus + basic;
}
void CDesigner::setOtherWage(int bo)
{
	bonus = bo;
}
