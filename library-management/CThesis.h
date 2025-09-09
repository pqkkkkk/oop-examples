#pragma once
#include "CCatalogue.h"
#include "CDate.h"
class CThesis : public CCatalogue
{
private:
	string m_School;
	string m_Faculty;
	CDate m_Year;
public:
	void Input(string id);
	void Output();
	CDate& getYear();
};

