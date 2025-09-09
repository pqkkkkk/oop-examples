#pragma once
#include "Gate.h"
class PowerGate : public Gate
{
public:
	void setUpGate();
	bool PassGate(Prince& pr);
	void updatePrince(Prince& pr);
};

