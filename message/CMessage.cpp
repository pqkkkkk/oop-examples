#include "CMessage.h"
#include <fstream>
#include <string>
#include "CMyTime.h"
#include "CDate.h"
using namespace std;
string input = "input.txt";
string output = "output.txt";
int linesToSkip = 1;
CMessage::CMessage()
{
	m_Number = "";
	m_Vote = "";
	m_Date.day = 0;
	m_Date.month = 0;
	m_Date.year = 0;
	m_Time = CMyTime();
}
CMessage::CMessage(const CMessage& other)
{
	m_Number = other.m_Number;
	m_Vote = other.m_Vote;
	m_Date = other.m_Date;
	m_Time = other.m_Time;
}
void CMessage::Input()
{
	getline(cin, m_Number);
	getline(cin, m_Vote);
	string date;
	string time;
	getline(cin, date);
	getline(cin, time);

	int spot1 = date.find_first_of('/');
	int spot2 = date.find_first_of('/', spot1 + 1);
	m_Date.day = stoi(date.substr(0, spot1));
	m_Date.month = stoi(date.substr(spot1 + 1, spot2 - spot1));
	m_Date.year = stoi(date.substr(spot2 + 1, date.length() - spot2));
	
	int spot3 = time.find_first_of(':');
	int spot4 = time.find_first_of(':', spot1 + 1);
	m_Time.m_nHour = stoi(time.substr(0, spot3));
	m_Time.m_nMinute = stoi(time.substr(spot3 + 1, spot4 - spot1));
	m_Time.m_nSecond = stoi(time.substr(spot4 + 1, time.length() - spot3));
	
}
void CMessage::Output()
{
	
	cout << m_Number << endl;
	cout << m_Vote << endl;
	cout << m_Date.day << "/" << m_Date.month << "/" << m_Date.year << endl;
	if (m_Time.m_nHour < 10)
		cout << "0";
	cout << m_Time.m_nHour << ":";
	if (m_Time.m_nMinute < 10)
		cout << "0";
	cout << m_Time.m_nMinute << ":";
	if (m_Time.m_nSecond < 10)
		cout << "0";
	cout << m_Time.m_nSecond << endl;
	
}
