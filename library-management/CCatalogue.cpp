#include "CCatalogue.h"
#include <string>
using namespace std;

void CCatalogue::Input(string id)
{
	m_ID = id;
	getline(cin, m_Title);
	getline(cin, m_Author);
	cin >> m_Count;
	cin.ignore();
}
void CCatalogue::Output()
{
	cout << m_ID << ", " << m_Title << ", " << m_Author << ", " << m_Count << ", ";
}
string CCatalogue::getID()
{
	return m_ID;
}
int CCatalogue::getCount()
{
	return m_Count;
}