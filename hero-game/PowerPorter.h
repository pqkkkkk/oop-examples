#pragma once
#include "Porter.h"
class PowerPorter : public Porter
{
private:
	int power;
public:
	void Input();
	int getCondition();
};

