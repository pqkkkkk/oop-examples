#pragma once
#include "CDate.h"
#include "CCatalogue.h"
class CBook : public CCatalogue
{
private:
	string m_Publisher;
	string m_Version;
	CDate m_Year;
public:
	void Input(string id);
	void Output();
	CDate& getYear();
};

