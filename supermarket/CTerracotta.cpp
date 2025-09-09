#include "CTerracotta.h"
#include <string>
#include <ctime>
using namespace std;
CTerracotta::CTerracotta() : Goods()
{
	m_Material = "";
}
CTerracotta::CTerracotta(string c, string n, string p, int pr, int number, string m)
	: Goods(c, n, p, pr, number)
{
	m_Material = m;
}
CTerracotta::CTerracotta(const CTerracotta& other)
{
	m_Code = other.m_Code;
	m_Name = other.m_Name;
	m_Producer = other.m_Producer;
	m_Price = other.m_Price;
	m_Material = other.m_Material;
	n = other.n;
}
int CTerracotta::Sale()
{
	int res = 0;
	time_t now = time(0);
	tm ltm;
	localtime_s(&ltm, &now);
	int cur_day = ltm.tm_mday;
	int cur_month = 1 + ltm.tm_mon;
	int cur_year = 1900 + ltm.tm_year;

	if (ltm.tm_wday == 5 || ltm.tm_wday == 6)
		res += 0.3 * m_Price;

	return res;
}