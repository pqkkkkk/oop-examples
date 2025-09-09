#pragma once
#include <string>
#include <vector>
#include "Student.h"
using namespace std;

class Group
{
private:
	vector<Student> gr;
	int id;
	int min;
	int max;
	double prob;
public:
	Group(int,int, int,float);
	int getMax();
	int getMin();
	double getProb();
	int getStudentNumber();
	void InputStudent();
	friend class Class;
};

