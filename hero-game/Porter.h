#pragma once
#include <string>
class Porter
{
protected:
	std::string name;
public:
	void InputName();
	virtual void Input() = 0;
	virtual int getCondition() = 0;
};

