#pragma once
#include "Porter.h"
#include "Prince.h"
class Gate
{
protected:
	Porter* p;
public:
	virtual void setUpGate() = 0;
	virtual void updatePrince(Prince& pr) = 0;
	virtual bool PassGate(Prince& pr) = 0;
};

