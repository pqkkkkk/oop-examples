#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "CMessage.h"
using namespace std;
class CListMessage
{
private:
	vector<CMessage> m_Message;
	int m_Amount;
public:
	void Input();
	void Output();
	int FindCode();
	string FindPhone();
	CDate FindDay();
	CMyTime FindTime();
	void Top10();
};

