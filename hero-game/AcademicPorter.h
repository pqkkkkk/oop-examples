#pragma once
#include "Porter.h"
class AcademicPorter : public Porter
{
private:
	int iq;
public:
	void Input();
	int getCondition();
};

