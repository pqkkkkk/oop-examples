#pragma once
class CMyTime
{
private:
	int m_nHour;
	int m_nMinute;
	int m_nSecond;
public:
	CMyTime();
	CMyTime(const CMyTime& t);
	CMyTime(int h, int m, int s);
	void Input();
	void Output();
	void Output2();
	CMyTime operator++ ();
	CMyTime operator--();
	CMyTime operator+=(int n);
	CMyTime operator-=(int n);
	CMyTime operator+(CMyTime& another);
	CMyTime operator-(CMyTime& another);
	bool operator>(CMyTime& another);
	bool operator<(CMyTime& another);
	bool operator>=(CMyTime& another);
	bool operator<=(CMyTime& another);
	bool operator==(CMyTime& another);
	bool operator!=(CMyTime& another);
	friend class CMessage;
	friend class CListMesage;
};


