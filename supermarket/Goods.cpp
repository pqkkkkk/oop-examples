#include "Goods.h"
#include <iostream>
#include <string>
using namespace std;

Goods::Goods(string c, string n, string p, int pr,int number)
{
	m_Code = c;
	m_Name = n;
	m_Producer = p;
	m_Price = pr;
	this->n = number;
}
Goods::Goods()
{
	m_Code = "";
	m_Name = "";
	m_Producer = "";
	m_Price = 0;
	n = 0;
}
Goods::Goods(const Goods& other)
{
	m_Code = other.m_Code;
	m_Name = other.m_Name;
	m_Producer = other.m_Producer;
	m_Price = other.m_Price;
	n = other.n;
}
void Goods::Output()
{
	cout << m_Name << ", " << m_Producer << ", " << m_Price << ", " << n << "." << endl;
}
int Goods::getN()
{
	return n;
}
void Goods::setN(int n1)
{
	n -= n1;
}
string Goods::getCode()
{
	return m_Code;
}

string Goods::getName()
{
	return m_Name;
}
int Goods::getPrice()
{
	return m_Price;
}
bool Goods::outOfStock()
{
	return n <= 0;
}

