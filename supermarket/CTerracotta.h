#pragma once
#include "Goods.h"
class CTerracotta : public Goods
{
private:
	string m_Material;
public:
	CTerracotta();
	CTerracotta(string c, string n, string p, int pr,int number, string m);
	CTerracotta(const CTerracotta& other);
	int Sale();
};

