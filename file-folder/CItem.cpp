#include "CItem.h"
#include <string>
using namespace std;
CItem::CItem(string name)
{
	this->name = name;
	isHidden = false;
}
CItem::CItem(string n, int s)
{
	name = n;
	size = s;
	isHidden = false;
}
int CItem::getSize()
{
	return size;
}
string CItem::getName()
{
	return name;
}
bool CItem::getState()
{
	return isHidden;
}
