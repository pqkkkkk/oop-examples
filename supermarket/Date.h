#pragma once
#include <ctime>
class Date
{
	int day;
	int month;
	int year;
public:
	Date();
	void Input(int d, int m, int y);
	void Output();
	Date(const Date& other);
	int Age();
	bool operator<=(const Date& another);
};

