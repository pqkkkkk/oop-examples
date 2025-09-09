#pragma once
#include <iostream>
#include <string>
using namespace std;
class CStudent
{
private:
	string m_Name;
	string m_Code;
	float m_Math;
	float m_Literature;
public:
	CStudent();
	CStudent(const CStudent& s);
	CStudent(string name, string code, float math, float lit);
	friend istream& operator>>(istream& in, CStudent& s);
	friend ostream& operator<<(ostream& out, CStudent& s);
	float AverageGrade() const;
	bool operator> (const CStudent&);
	bool operator>=(const CStudent&);
	bool operator==(const CStudent&);
	bool operator<(const CStudent&);
	bool operator<= (const CStudent&);
	string getName();
	string getCode();
	float getMath();
	float getLit();
};

