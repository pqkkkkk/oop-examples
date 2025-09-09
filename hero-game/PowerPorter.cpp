#include "PowerPorter.h"
#include <string>
#include <iostream>
using namespace std;

void PowerPorter::Input()
{
	Porter::InputName();
	cout << "Input power of power porter: "; cin >> power; cin.ignore();
}
int PowerPorter::getCondition()
{
	return power;
}
