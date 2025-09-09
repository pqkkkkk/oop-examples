#pragma once
#include <string>
using namespace std;
class CItem
{
protected:
	string name;
	int size;
	bool isHidden;
public:
	CItem(string);
	CItem(string, int);
	int getSize();
	string getName();
	bool getState();
	virtual void setHidden(bool, bool) = 0;
	virtual void print(bool) = 0;
};

