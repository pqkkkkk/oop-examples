#pragma once
#include "Porter.h"
class BusinessPorter :public Porter
{
private:
	int goods_number;
	int price;
public:
	void Input();
	int getCondition();
};

