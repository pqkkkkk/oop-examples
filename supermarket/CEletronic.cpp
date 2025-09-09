#include "CEletronic.h"
#include "Date.h"
#include <string>
using namespace std;

CEletronic::CEletronic() : Goods()
{
	m_EletronicPower = "0";
}
CEletronic::CEletronic(string c, string n, string p, int pr,int number, string w, string po)
	: Goods(c, n, p, pr,number)
{
	m_EletronicPower = po;
	m_Warranty = w;
}
CEletronic::CEletronic(const CEletronic& other)
{
	m_Code = other.m_Code;
	m_Name = other.m_Name;
	m_Producer = other.m_Producer;
	m_Price = other.m_Price;
	m_Warranty = other.m_Warranty;
	m_EletronicPower = other.m_EletronicPower;
	n = other.n;
}
int CEletronic::Sale()
{
	int res = 0;
	time_t now = time(0);
	tm ltm;
	localtime_s(&ltm, &now);
	int cur_day = ltm.tm_mday;
	int cur_month = 1 + ltm.tm_mon;
	int cur_year = 1900 + ltm.tm_year;

	if (ltm.tm_wday == 2 || ltm.tm_wday == 3)
		res += 0.15 * m_Price;

	return res;
}