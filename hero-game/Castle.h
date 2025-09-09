#pragma once
#include "Gate.h"
#include <vector>
using namespace std;

class Castle
{
private:
	vector<Gate*> gates;
	int n;
public:
	void PassCastle(Prince& pr);
	void InputCastle();
};

