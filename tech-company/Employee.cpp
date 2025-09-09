#include "Employee.h"
#include <iostream>
#include <string>
#include "Date.h"
using namespace std;

int Employee::basic_wage = 10000000;
Employee::Employee()
{
	m_ID = "";
	m_Name = "";
	m_Department = "";
	m_Address = "";
	m_WageCoefficient = 0;
}
Employee::Employee(const Employee& other)
{
	m_ID = other.m_ID;
	m_Department = other.m_Department;
	m_Name = other.m_Name;
	m_Birthday = other.m_Birthday;
	m_Address = other.m_Address;
	m_WageCoefficient = other.m_WageCoefficient;
}
void Employee::Input(string id,string de,string name,int d,int m,int y,string add,float wc)
{
	m_ID = id;
	m_Department = de;
	m_Name = name;
	m_Birthday.Input(d, m, y);
	m_Address = add;
	m_WageCoefficient = wc;
}
void Employee::Output()
{
	cout << m_ID << ", " << m_Name << ", ";
	m_Birthday.Output();
}
void Employee::OutputInSearch()
{
	cout << m_ID << ", " << m_Name << ", " << m_Address << ", ";
	m_Birthday.Output();
}
void Employee::OutputInSortYear()
{
	cout << m_ID << " " << m_Name << " " <<  Employee::getAge() << endl;
}
float Employee::calSalary()
{
	return m_WageCoefficient * basic_wage;
}
int Employee::getAge()
{
	return m_Birthday.Age();
}
string Employee::getDepartment()
{
	return m_Department;
}
string Employee::getID()
{
	return m_ID;
}
