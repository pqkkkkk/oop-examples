#pragma once
#include "CCatalogue.h"
#include "CDate.h"
#include <string>
using namespace std;

class CPaper : public CCatalogue
{
private:
	string m_Journal;
	CDate m_Year;
public:
	void Input(string id);
	void Output();
	CDate& getYear();
};

