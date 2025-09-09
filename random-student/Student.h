#pragma once
class Student
{
private:
	int id;
	int count;
	bool state;
	int group;
public:
	Student(int, int, int);
	bool getState();
	void setState();
	int getId();
};

