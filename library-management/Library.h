#pragma once
#include "CCatalogue.h"
#include <vector>
using namespace std;

class Library
{
private:
	vector<CCatalogue*> list;
	int number;
public:
	void Input();
	void Output();
	void Delete();
	void SortYear();
	void SortCount();
};

