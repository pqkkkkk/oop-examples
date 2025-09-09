#include <iostream>
#include "CMyTime.h"
#include <fstream>
#include <string>
using namespace std;
extern string input;
extern string output;
CMyTime::CMyTime()
{
	this->m_nHour = 0;
	this->m_nMinute = 0;
	this->m_nSecond = 0;
}
CMyTime::CMyTime(const CMyTime& t)
{
	this->m_nHour = t.m_nHour;
	this->m_nMinute = t.m_nMinute;
	this->m_nSecond = t.m_nSecond;
}
CMyTime::CMyTime(int h, int m, int s) {
	this->m_nHour = h;
	this->m_nMinute = m;
	this->m_nSecond = s;
}
void CMyTime::Input() {
	ifstream reader(input, ios::in);
	string buffer;
	int h, m, s;
	for (int i = 0;i < 3;i++)
	{
		getline(reader, buffer);
		if (i == 0)
		{
			try {
				h = stoi(buffer);
				if (h < 0 || h >= 24)
					throw "Invalid";
			}
			catch (exception& e) {
				cout << "Du lieu khong hop le" << endl;
				exit(0);
			}
			catch (const char* e)
			{
				cout << "Du lieu khong hop le" << endl;
				exit(0);
			}
		}
		else if (i == 1)
		{
			try {
				m = stoi(buffer);
				if (m < 0 || m > 59)
					throw "Invalid";
			}
			catch (exception& e) {
				cout << "Du lieu khong hop le" << endl;
				exit(0);
			}
			catch (const char* e)
			{
				cout << "Du lieu khong hop le" << endl;
				exit(0);
			}
		}
		else if (i == 2)
		{
			try {
				s = stoi(buffer);
				if (m < 0 || m > 59)
					throw "Invalid";
			}
			catch (exception& e) {
				cout << "Du lieu khong hop le" << endl;
				exit(0);
			}
			catch (const char* e)
			{
				cout << "Du lieu khong hop le" << endl;
				exit(0);
			}
		}
	}
	reader.close();
	m_nHour = h;
	m_nMinute = m;
	m_nSecond = s;
}
void CMyTime::Output()
{
	ofstream writer(output, ios::out);
	if (m_nHour < 10)
		writer << "0";
	writer << m_nHour << ":";
	if (m_nMinute < 10)
		writer << "0";
	writer << m_nMinute << ":";
	if (m_nSecond < 10)
		writer << "0";
	writer << m_nSecond << endl;
	writer.close();
}
void CMyTime::Output2()
{
	if (m_nHour < 10)
		cout << "0";
	cout << m_nHour << ":";
	if (m_nMinute < 10)
		cout << "0";
	cout << m_nMinute << ":";
	if (m_nSecond < 10)
		cout << "0";
	cout << m_nSecond << endl;
}
CMyTime CMyTime::operator++()
{

	this->m_nSecond = this->m_nSecond + 1;

	if (this->m_nSecond == 60)
	{
		this->m_nSecond = 0;
		this->m_nMinute = this->m_nMinute + 1;

		if (this->m_nMinute == 60)
		{
			this->m_nMinute = 0;
			this->m_nHour = this->m_nHour + 1;

			if (this->m_nHour == 24)
			{
				this->m_nHour = 0;
				this->m_nMinute = 0;
				this->m_nSecond = 0;
			}
		}
	}
	return *this;
}

CMyTime CMyTime::operator--()
{


	this->m_nMinute = this->m_nMinute - 1;

	if (this->m_nMinute == -1)
	{
		this->m_nHour = this->m_nHour - 1;
		this->m_nMinute = 59;

		if (this->m_nHour == -1)
		{
			this->m_nHour = 23;
		}
	}
	return *this;
}
CMyTime CMyTime::operator+=(int n)
{

	this->m_nHour = this->m_nHour + n;

	while (this->m_nHour >= 24)
		this->m_nHour = this->m_nHour - 24;

	return *this;
}
CMyTime CMyTime::operator-=(int n)
{

	this->m_nHour = this->m_nHour - n;

	while (this->m_nHour < 0)
		this->m_nHour = this->m_nHour + 24;

	return *this;
}
bool CMyTime::operator>(CMyTime& another)
{
	return this->m_nHour > another.m_nHour || (this->m_nHour == another.m_nHour && this->m_nMinute > another.m_nMinute) || (this->m_nHour == another.m_nHour && this->m_nMinute == another.m_nMinute && this->m_nSecond > another.m_nSecond);
}
bool CMyTime::operator<(CMyTime& another)
{
	return this->m_nHour < another.m_nHour || (this->m_nHour == another.m_nHour && this->m_nMinute < another.m_nMinute) || (this->m_nHour == another.m_nHour && this->m_nMinute == another.m_nMinute && this->m_nSecond < another.m_nSecond);
}
bool CMyTime::operator==(CMyTime& another)
{
	return this->m_nHour == another.m_nHour && this->m_nMinute == another.m_nMinute && this->m_nSecond == another.m_nSecond;
}
bool CMyTime::operator!=(CMyTime& another)
{
	return this->m_nHour != another.m_nHour || this->m_nMinute != another.m_nMinute || this->m_nSecond != another.m_nSecond;
}
bool CMyTime::operator>=(CMyTime& another)
{
	if (*this > another || *this == another)
		return true;
	else
		return false;
}
bool CMyTime::operator<=(CMyTime& another)
{
	if (*this < another || *this == another)
		return true;
	else
		return false;
}
CMyTime CMyTime::operator+(CMyTime& another)
{

	CMyTime res(*this);
	res.m_nHour += another.m_nHour;
	res.m_nMinute += another.m_nMinute;
	res.m_nSecond += another.m_nSecond;

	while (res.m_nSecond >= 60)
	{
		res.m_nSecond = res.m_nSecond - 60;
		res.m_nMinute = res.m_nMinute + 1;
	}
	while (res.m_nMinute >= 60)
	{
		res.m_nMinute -= 60;
		res.m_nHour = res.m_nHour + 1;
	}
	while (res.m_nHour >= 24)
	{
		res.m_nHour = res.m_nHour - 24;
	}
	return res;
}
CMyTime CMyTime::operator-(CMyTime& another)
{
	CMyTime res(*this);

	if (*this > another)
	{
		res.m_nHour = res.m_nHour - another.m_nHour;
		res.m_nMinute = res.m_nMinute - another.m_nMinute;
		res.m_nSecond = res.m_nSecond - another.m_nSecond;

		while (res.m_nSecond < 0)
		{
			res.m_nSecond = res.m_nSecond + 60;
			res.m_nMinute = res.m_nMinute - 1;
		}
		while (res.m_nMinute < 0)
		{
			res.m_nMinute += 60;
			res.m_nHour = res.m_nHour - 1;
		}
		while (res.m_nHour < 0)
		{
			res.m_nHour = res.m_nHour + 24;
		}

	}
	else if (*this < another)
	{
		res.m_nHour = another.m_nHour - res.m_nHour;
		res.m_nMinute = another.m_nMinute - res.m_nMinute;
		res.m_nSecond = another.m_nSecond - res.m_nSecond;

		while (res.m_nSecond < 0)
		{
			res.m_nSecond = res.m_nSecond + 60;
			res.m_nMinute = res.m_nMinute - 1;
		}
		while (res.m_nMinute < 0)
		{
			res.m_nMinute += 60;
			res.m_nHour = res.m_nHour - 1;
		}
		while (res.m_nHour < 0)
		{
			res.m_nHour = res.m_nHour + 24;
		}

	}
	else
	{
		res.m_nHour = 0;
		res.m_nMinute = 0;
		res.m_nSecond = 0;
	}

	return res;
}


