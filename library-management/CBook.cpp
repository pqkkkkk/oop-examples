#include "CBook.h"
#include <string>
using namespace std;

void CBook::Input(string id)
{
	CCatalogue::Input(id);
	getline(cin, m_Publisher);
	getline(cin, m_Version);
	string data; getline(cin, data);
	m_Year.InputDateFromString(data);
}
void CBook::Output()
{
	CCatalogue::Output();
	cout << m_Publisher << ", " << m_Version << ", ";
	m_Year.OutputDate();
}
CDate& CBook::getYear()
{
	return m_Year;
}
