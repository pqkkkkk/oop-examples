#pragma once
#include "CItem.h"
class CFile : public CItem
{
public:
	CFile(string name,int size) : CItem(name,size){}
	void print(bool);
	void setHidden(bool, bool);
};

