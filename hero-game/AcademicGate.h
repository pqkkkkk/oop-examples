#pragma once
#include "Gate.h"
class AcademicGate : public Gate
{
public:
	void setUpGate();
	bool PassGate(Prince& pr);
	void updatePrince(Prince& pr);
};

