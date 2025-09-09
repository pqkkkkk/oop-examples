#include "CDate.h"
#include <iostream>
#include <string>
using namespace std;

void CDate::InputDateFromString(string data)
{
	int spot1 = data.find_first_of('/');
	int spot2 = data.find_last_of('/');
	int d = stoi(data.substr(0, spot1));
	int m = stoi(data.substr(spot1 + 1, spot2 - spot1));
	int y = stoi(data.substr(spot2 + 1, data.length() - spot2));
	day = d;
	year = y;
	month = m;
}
void CDate::InputDate()
{

	cout << "Nhap ngay: "; cin >> day;
	cout << "Nhap thang: "; cin >> month;
	cout << "Nhap nam: "; cin >> year;

}
void CDate::OutputDate()
{
	cout << day << "/" << month << "/" << year << endl;
}
bool CDate::CheckDate()
{
	if (year < 0)
		return false;
	switch (month)
	{
	case 1: case 3: case 5: case 7: case 8: case 10: case 12: {
		if (day > 31 || day < 1)
			return false;
		else
			return true;
		break;
	}
	case 4: case 6: case 9: case 11: {
		if (day > 30 || day < 1)
			return false;
		else
			return true;
		break;
	}
	case 2: {
		if (InspectLeapYear() == true)
		{
			if (day > 29 || day < 1)
				return false;
			else
				return true;
		}
		else
		{
			if (day > 28 || day < 1)
				return false;
			else
				return true;
		}
	}
	default: {
		return false;
		break;
	}
	}
}
bool CDate::InspectLeapYear()
{
	if (year % 400 == 0)
		return true;
	if (year % 4 == 0 && year % 100 != 0)
		return true;
	return false;
}

CDate CDate::IncreaseYear()
{
	CDate res;

	/*if (CheckDate() == false)
	{
		cout << "Ngay khong hop le";
		return res;
	}*/

	res.day = this->day;
	res.month = this->month;
	res.year = this->year + 1;

	if (res.day == 29 && res.month == 2 && res.InspectLeapYear() == false)
	{
		res.day = 28;
	}
	return res;
}
CDate CDate::IncreaseMonth()
{
	CDate res;

	res.day = this->day;
	res.month = this->month + 1;
	res.year = this->year;

	if (res.month == 2)
	{
		if (res.InspectLeapYear() == true)
		{
			if (res.day > 29)
			{
				res.day = 29;
			}
		}
		else
		{
			if (res.day > 28)
			{
				res.day = 28;
			}
		}
	}
	else if (res.month == 4 || res.month == 6 || res.month == 9 || res.month == 11)
	{
		if (res.day > 30)
		{
			res.day = 30;
		}
	}
	else if (res.month == 13)
	{
		res.month = 1;
		res.year = res.year + 1;
	}

	return res;
}
CDate CDate::IncreaseDay()
{
	CDate res;

	/*if (CheckDate() == false)
	{
		cout << "Ngay khong hop le";
		return res;
	}*/

	res.day = this->day + 1;
	res.month = this->month;
	res.year = this->year;

	switch (month)
	{
	case 1: case 3: case 5: case 7: case 8: case 10: case 12: {
		if (res.day == 32)
		{
			res.day = 1;
			res = res.IncreaseMonth();
		}
		break;
	}
	case 4: case 6: case 9: case 11: {
		if (res.day == 31)
		{
			res.day = 1;
			res = res.IncreaseMonth();
		}
		break;
	}
	case 2: {
		if (InspectLeapYear() == true)
		{
			if (res.day == 30)
			{
				res.day = 1;
				res = res.IncreaseMonth();
			}
		}
		else
		{
			if (res.day == 29)
			{
				res.day = 1;
				res = res.IncreaseMonth();
			}
		}
		break;
	}
	}
	return res;
}

CDate CDate::DecreaseYear()
{
	CDate res;
	res.day = this->day;
	res.month = this->month;
	res.year = this->year - 1;

	if (res.day == 29 && res.month == 2 && res.InspectLeapYear() == false)
	{
		res.day = 28;
	}

	if (res.year == -1)
	{
		cout << "Ngay khong hop le" << endl;
		return res;
	}

	return res;
}
CDate CDate::DecreaseMonth()
{
	CDate res;
	res.day = this->day;
	res.month = this->month - 1;
	res.year = this->year;

	if (res.month == 2)
	{
		if (res.InspectLeapYear() == true)
		{
			if (res.day > 29)
			{
				res.day = 29;
			}
		}
		else
		{
			if (res.day > 28)
			{
				res.day = 28;
			}
		}
	}
	else if (res.month == 4 || res.month == 6 || res.month == 9 || res.month == 11)
	{
		if (res.day > 30)
		{
			res.day = 30;
		}
	}
	else if (res.month == 0)
	{
		res.month = 12;
		res.DecreaseYear();
	}
	return res;
}
CDate CDate::DecreaseDay()
{
	CDate res;

	/*if (CheckDate() == false)
	{
		cout << "Ngay khong hop le";
		return res;
	}*/

	res.day = this->day - 1;
	res.month = this->month;
	res.year = this->year;

	switch (month)
	{
	case 1:  case 5: case 7: case 8: case 10: case 12: {

		if (res.day == 0)
		{
			if (month == 1 || month == 8)
				res.day = 31;
			else
				res.day = 30;
			res = res.DecreaseMonth();
		}
		break;
	}
	case 4: case 2: case 6: case 9: case 11: {
		if (res.day == 0)
		{
			res.day = 31;
			res = res.DecreaseMonth();
		}
		break;
	}
	case 3: {
		if (InspectLeapYear() == true)
		{
			if (res.day == 0)
			{
				res.day = 29;
				res = res.DecreaseMonth();
			}
		}
		else
		{
			if (res.day == 0)
			{
				res.day = 28;
				res = res.DecreaseMonth();
			}
		}
		break;
	}
	}
	return res;
}

CDate CDate::IncreaseYear(int n)
{
	CDate res;
	res.day = this->day;
	res.month = this->month;
	res.year = this->year + n;

	if (res.day == 29 && res.month == 2 && res.InspectLeapYear() == false)
	{
		res.day = 28;
	}
	return res;
}
CDate CDate::IncreaseMonth(int n)
{
	CDate res;

	res.day = this->day;
	res.month = this->month + n;
	res.year = this->year;

	while (res.month > 12)
	{
		res.month -= 12;
		res.year++;
	}
	if (res.month == 2)
	{
		if (res.InspectLeapYear() == true)
		{
			if (res.day > 29)
			{
				res.day = 29;
			}
		}
		else
		{
			if (res.day > 28)
			{
				res.day = 28;
			}
		}
	}
	else if (res.month == 4 || res.month == 6 || res.month == 9 || res.month == 11)
	{
		if (res.day > 30)
		{
			res.day = 30;
		}
	}

	return res;
}
CDate CDate::IncreaseDay(int n)
{
	CDate res;
	res.day = this->day;
	res.month = this->month;
	res.year = this->year;

	for (int i = 0;i < n;i++)
		res = res.IncreaseDay();

	return res;
}

CDate CDate::DecreaseYear(int n)
{
	CDate res;
	res.day = this->day;
	res.month = this->month;
	res.year = this->year - n;

	if (res.year < 0)
		cout << "Ngay khong hop le " << endl;
	if (res.day == 29 && res.month == 2 && res.InspectLeapYear() == false)
	{
		res.day = 28;
	}

	return res;
}
CDate CDate::DecreaseMonth(int n)
{
	CDate res;
	res.day = this->day;
	res.month = this->month - n;
	res.year = this->year;

	while (res.month < 1)
	{
		res.month += 12;
		res.year--;
	}
	if (res.month == 2)
	{
		if (res.InspectLeapYear() == true)
		{
			if (res.day > 29)
			{
				res.day = 29;
			}
		}
		else
		{
			if (res.day > 28)
			{
				res.day = 28;
			}
		}
	}
	else if (res.month == 4 || res.month == 6 || res.month == 9 || res.month == 11)
	{
		if (res.day > 30)
		{
			res.day = 30;
		}
	}
	else if (res.month == 0)
	{
		res.month = 12;
		res.DecreaseYear();
	}
	return res;
}
CDate CDate::DecreaseDay(int n)
{
	CDate res;
	res.day = this->day;
	res.month = this->month;
	res.year = this->year;

	for (int i = 0;i < n;i++)
		res = res.DecreaseDay();

	return res;
}

int CDate::DayOrderInYear()
{
	int res = 0;

	for (int i = 1;i < month;i++)
	{
		if (i == 1 || i == 3 || i == 5 || i == 7 || i == 8 || i == 10 || i == 12)
			res += 31;
		else if (i == 4 || i == 6 || i == 9 || i == 11)
			res += 30;
		else
		{
			if (InspectLeapYear() == true)
				res += 29;
			else
				res += 28;
		}
	}
	res += day;
	return res;
}
void CDate::ConvertDate()
{
	string s_month;
	switch (month)
	{
	case 1: {
		s_month = "January";
		break;
	}
	case 2: {
		s_month = "February";
		break;
	}
	case 3: {
		s_month = "March";
		break;
	}
	case 4: {
		s_month = "April";
		break;
	}
	case 5: {
		s_month = "May";
		break;
	}
	case 6: {
		s_month = "June";
		break;
	}
	case 7: {
		s_month = "July";
		break;
	}
	case 8: {
		s_month = "August";
		break;
	}
	case 9: {
		s_month = "September";
		break;
	}
	case 10: {
		s_month = "October";
		break;
	}
	case 11: {
		s_month = "November";
		break;
	}
	case 12: {
		s_month = "December";
		break;
	}
	}
	cout << "Ngay: " << s_month << " " << day << ", " << year << endl;

}
int CDate::DeductDateToDate(CDate d2)
{
	int res = 0;
	int order1 = DayOrderInYear();
	int order2 = d2.DayOrderInYear();

	if (year == d2.year)
		res += order2 - order1;
	else if (year < d2.year) {
		if (InspectLeapYear() == true)
			res += 366 - order1 + order2;
		else
			res += 365 - order1 + order2;
	}
	else
	{
		if (d2.InspectLeapYear() == true)
			res += order1 + 366 - order2;
		else
			res += order1 + 365 - order2;

	}

	for (int i = min(year, d2.year) + 1; i < max(year, d2.year);i++)
	{
		if ((i % 400 == 0) || (i % 4 == 0 && i % 100 != 0))
			res += 366;
		else
			res += 365;
	}
	return res;
}
int CDate::WeekOrderInYear()
{
	int day_order = DayOrderInYear();
	int res = day_order / 7 + 1;
	return res;
}
bool CDate::operator==(CDate& another)
{
	return this->day == another.day && this->month == another.month && this->year == another.year;
}
bool CDate::operator!=(CDate& another)
{
	return this->day != another.day || this->month != another.month || this->year != another.year;
}
bool CDate::operator<(CDate& another)
{
	return this->year < another.year || (this->year == another.year && this->month < another.month)
		|| (this->year == another.year && this->month == another.month && this->day < another.day);
}
