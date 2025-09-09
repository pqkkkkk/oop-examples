#pragma once
#include "Goods.h"
#include <vector>
class Store
{
private:
	vector<Goods*> list;
public:
	void Input();
	void Output();
	void ViewExpDate();
	void Delete();
	void Buy();
	void ViewQuantity();
};

