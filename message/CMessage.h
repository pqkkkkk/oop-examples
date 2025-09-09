#pragma once
#include <iostream>
#include <string>
#include "CDate.h"
#include "CMyTime.h"
using namespace std;
class CMessage
{
private:
	
	string m_Number;
	string m_Vote;
	CDate m_Date;
	CMyTime m_Time;
public:
	CMessage();
	CMessage(const CMessage& other);
	void Input();
	void Output();
	friend class CListMessage;
};

