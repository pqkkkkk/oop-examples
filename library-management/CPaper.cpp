#include "CPaper.h"
#include <string>
using namespace std;

void CPaper::Input(string id)
{
	CCatalogue::Input(id);
	getline(cin, m_Journal);
	string data; getline(cin, data);
	m_Year.InputDateFromString(data);
}
void CPaper::Output()
{
	CCatalogue::Output();
	cout << m_Journal << ", ";
	m_Year.OutputDate();
}
CDate& CPaper::getYear()
{
	return m_Year;
}
