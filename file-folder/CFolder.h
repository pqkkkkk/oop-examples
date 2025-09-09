#pragma once
#include "CItem.h"
#include "CFile.h"
#include <string>
#include <vector>
using namespace std;
class CFolder : public CItem
{
private:
	vector<CItem*> childs;
public:
	CFolder(string n);
	void add(CItem*);
	void print(bool);
	void setHidden(bool, bool);
	CItem* removeByName(std::string);
	CItem* findByName(std::string);
};

