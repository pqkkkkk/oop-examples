#pragma once
#include <iostream>
#include "CStudent.h"
#include <vector>
using namespace std;
class CClassStudent
{
private:
	vector<CStudent> m_Student;
	int m_Amount;
public:
	void Input();
	void Output();
	CStudent Max();
	CStudent Min();
	void Ascending();
	void Descending();
	void Delete(long);
	CStudent Find(long);
	void Rank();
};

