#include "Student.h"
#include <iostream>
#include <string>
using namespace std;

Student::Student(int id, int count, int group)
{
	this->id = id;
	this->count = count;
	this->group = group;
	this->state = false;
}
int Student::getId()
{
	return id;
}
bool Student::getState()
{
	return state;
}
void Student::setState()
{
	state = true;
}

