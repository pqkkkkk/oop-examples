#include "Date.h"
#include <iostream>
using namespace std;

Date::Date()
{
	day = 0;
	month = 0;
	year = 0;
}
void Date::Input(int d, int m, int y)
{
	day = d;
	month = m;
	year = y;
}
void Date::Output()
{
	if (day < 10)
		cout << 0;
	cout << day << "/";
	if (month < 10)
		cout << 0;
	cout << month << "/" << year << endl;
}
Date::Date(const Date& other)
{
	day = other.day;
	month = other.month;
	year = other.year;
}
int Date::Age()
{
	time_t now = time(0);
	tm ltm;
	localtime_s(&ltm, &now);
	int cur_day = ltm.tm_mday;
	int cur_month = 1 + ltm.tm_mon;
	int cur_year = 1900 + ltm.tm_year;

	int res = 0;
	res += cur_year - year;
	if (month > cur_month)
		res -= 1;
	else if (month == cur_month && day > cur_day)
		res -= 1;

	return res;
}
bool Date::operator<(const Date& another)
{
	return this->year < another.year || (this->year == another.year && this->month < another.month)
		|| (this->year == another.year && this->month == another.month && this->day < another.day);
}
