#pragma once
#include <string>
using namespace std;
class CDate
{
private:
	int day;
	int month;
	int year;
public:
	void InputDate();
	void InputDateFromString(string data);
	void OutputDate();
	bool CheckDate();
	bool InspectLeapYear();
	CDate IncreaseYear();
	CDate IncreaseMonth();
	CDate IncreaseDay();
	CDate DecreaseYear();
	CDate DecreaseMonth();
	CDate DecreaseDay();
	CDate IncreaseYear(int);
	CDate IncreaseMonth(int);
	CDate IncreaseDay(int);
	CDate DecreaseYear(int);
	CDate DecreaseMonth(int);
	CDate DecreaseDay(int);
	int DayOrderInYear();
	int WeekOrderInYear();
	void ConvertDate();
	int DeductDateToDate(CDate);
	bool operator==(CDate& another);
	bool operator!=(CDate& another);
	bool operator< (CDate& another);
};