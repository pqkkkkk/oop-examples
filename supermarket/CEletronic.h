#pragma once
#include "Goods.h"
#include "Date.h"
#include <string>
using namespace std;
class CEletronic : public Goods
{
	string m_Warranty;
	string m_EletronicPower;
public:
	CEletronic();
	CEletronic(string c, string n, string p, int pr, int number, string w, string po);
	CEletronic(const CEletronic& other);
	int Sale();
};

