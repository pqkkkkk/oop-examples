#pragma once
#include "Gate.h"
class BusinessGate : public Gate
{
public:
	void setUpGate();
	bool PassGate(Prince& pr);
	void updatePrince(Prince& pr);
};

