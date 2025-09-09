#include "CThesis.h"
#include <string>
using namespace std;

void CThesis::Input(string id)
{
	CCatalogue::Input(id);
	getline(cin, m_School);
	getline(cin, m_Faculty);
	string data; getline(cin, data);
	m_Year.InputDateFromString(data);
}
void CThesis::Output()
{
	CCatalogue::Output();
	cout << m_School << ", " << m_Faculty << ", ";
	m_Year.OutputDate();
}
CDate& CThesis::getYear()
{
	return m_Year;
}
