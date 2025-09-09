#pragma once
#include <vector>
#include "Student.h"
#include "Group.h"
using namespace std;

class Class
{
private:
	vector<Group> list;
	int number;
public:
	void InputGroup();
	void Output();
	void Random();
};

