#pragma once
#include <string>
using namespace std;
class Goods
{
protected:
	string m_Code;
	string m_Name;
	string m_Producer;
	int m_Price;
	int n;
public:
	Goods();
	Goods(string c, string n, string p, int pr,int number);
	Goods(const Goods& other);
	void Output();
	int getN();
	void setN(int);
	string getCode();
	string getName();
	int getPrice();
	virtual ~Goods() {}
	virtual int Sale() = 0;
	bool outOfStock();
};

