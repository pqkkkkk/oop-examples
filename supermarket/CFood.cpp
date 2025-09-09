#include "CFood.h"
#include "Date.h"
#include <string>
using namespace std;

CFood::CFood() : Goods()
{
	
}
CFood::CFood(string c, string n, string p, int pr,int number, int d1, int m1, int y1, int d2,int m2,int y2)
	: Goods(c, n, p, pr,number)
{
	m_MfgDate.Input(d1, m1, y1);
	m_ExpDate.Input(d2, m2, y2);
}
CFood::CFood(const CFood& other)
{
	m_Code = other.m_Code;
	m_Name = other.m_Name;
	m_Producer = other.m_Producer;
	m_Price = other.m_Price;
	m_MfgDate = other.m_MfgDate;
	m_ExpDate = other.m_ExpDate;
	n = other.n;
}
Date CFood::getExpDate()
{
	return m_ExpDate;
}
int CFood::Sale()
{
	int res = 0;
	time_t now = time(0);
	tm ltm;
	localtime_s(&ltm, &now);
	int cur_day = ltm.tm_mday;
	int cur_month = 1 + ltm.tm_mon;
	int cur_year = 1900 + ltm.tm_year;

	if (ltm.tm_wday == 5)
		res += 0.2 * m_Price;

	return res;
}


