#pragma once
#include "Date.h"
#include <string>
using namespace std;
class Employee
{
private:
	string m_ID;
	string m_Department;
	string m_Name;
	Date m_Birthday;
	string m_Address;
	float m_WageCoefficient;
	static int basic_wage;
public:
	Employee();
	void Input(string id, string de, string name, int d, int m, int y, string add, float wc);
	void Output();
	void OutputInSearch();
	void OutputInSortYear();
	Employee(const Employee& other);
	virtual float calSalary();
	virtual void setOtherWage(int) = 0;
	int getAge();
	string getDepartment();
	string getID();

};



