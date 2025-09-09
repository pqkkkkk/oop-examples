#pragma once
#include <iostream>
#include "CDate.h"
using namespace std;
class CCatalogue
{
protected:
	string m_ID;
	string m_Title;
	string m_Author;
	int m_Count;
public:
	virtual void Input(string id);
	virtual void Output();
	string getID();
	int getCount();
	virtual CDate& getYear() = 0;
};

