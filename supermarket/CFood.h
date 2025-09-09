#pragma once
#include "Goods.h"
#include "Date.h"
#include <string>
using namespace std;
class CFood : public Goods
{
	Date m_MfgDate;
	Date m_ExpDate;
public:
	CFood();
	CFood(string c, string n, string p, int pr,int number, int d1, int m1, int y1, int d2,int m2,int y2);
	CFood(const CFood& other);
	Date getExpDate();
	int Sale();
};

