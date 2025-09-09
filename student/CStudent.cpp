#include "CStudent.h"
#include <iostream>
#include <string>
using namespace std;

CStudent::CStudent()
{
	m_Name = "";
	m_Code = "";
	m_Math = 0;
	m_Literature = 0;
}
CStudent::CStudent(const CStudent& s)
{
	m_Name = s.m_Name;
	m_Code = s.m_Code;
	m_Math = s.m_Math;
	m_Literature = s.m_Literature;
}
CStudent::CStudent(string name, string code, float math, float lit)
{
	m_Name = name;
	m_Code = code;
	m_Math = math;
	m_Literature = lit;
}
istream& operator>>(istream& in, CStudent& s)
{
	cout << "Nhap ten hoc sinh: ";
	getline(in, s.m_Name);
	cout << "Nhap ma hoc sinh: ";
	getline(in, s.m_Code);
	try {
		cout << "Nhap diem toan(he so 10): ";
		string math; getline(cin, math);
		s.m_Math = stoi(math);
		if (s.m_Math < 0 || s.m_Math > 10)
			throw "Du lieu nhap khong hop le";
	}
	catch (const char* e)
	{
		cout << "Du lieu nhap khong hop le" << endl;
		cout << "Thoat chuong trinh" << endl;
		exit(0);
	}
	catch (exception& e) {
		cout << "Du lieu nhap khong hop le" << endl;
		cout << "Thoat chuong trinh" << endl;
		exit(0);
		
	}
	try {
		cout << "Nhap diem van(he so 10): ";
		string lit; getline(cin, lit);
		s.m_Literature = stoi(lit);
		if (s.m_Literature < 0 || s.m_Literature > 10)
			throw "Du lieu nhap khong hop le";
	}
	catch (const char* e)
	{
		cout << "Du lieu nhap khong hop le" << endl;
		cout << "Thoat chuong trinh" << endl;
		exit(0);
	}
	catch (exception& e)
	{
		cout << "Du lieu nhap khong hop le" << endl;
		cout << "Thoat chuong trinh" << endl;
		exit(0);
	}
	return in;
}
ostream& operator<<(ostream& out, CStudent& s)
{
	
	cout << "Ten hoc sinh:"; out << s.m_Name << endl;
	cout << "Ma hoc sinh:"; out << s.m_Code << endl;
	cout << "Diem toan: "; out << s.m_Math << endl;
	cout << "Diem van: "; out << s.m_Literature << endl;
	
	return out;
}
float CStudent::AverageGrade() const
{
	float res = (m_Literature + m_Math) / 2;
	return res;
}
bool CStudent::operator>(const CStudent& another)
{
	return AverageGrade() > another.AverageGrade();
}
bool CStudent::operator>=(const CStudent& another)
{
	return AverageGrade() >= another.AverageGrade();
}
bool CStudent::operator== (const CStudent& another)
{
	return AverageGrade() == another.AverageGrade();
}
bool CStudent::operator<(const CStudent& another)
{
	return AverageGrade() < another.AverageGrade();
}
bool CStudent::operator<=(const CStudent& another)
{
	return AverageGrade() <= another.AverageGrade();
}
string CStudent::getCode()
{
	return m_Code;
}
string CStudent::getName()
{
	return m_Name;
}
float CStudent::getMath()
{
	return m_Math;
}
float CStudent::getLit()
{
	return m_Literature;
}
