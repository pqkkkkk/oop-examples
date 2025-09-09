#include "Prince.h"
#include <iostream>
using namespace std;

void Prince::Input()
{
	cout << "Input budget of prince: ";
	cin >> budget; cin.ignore();
	cout << "Input IQ of prince: ";
	cin >> iq; cin.ignore();
	cout << "Input power of prince: ";
	cin >> power; cin.ignore();
}
int Prince::getBudget() { return budget; }
void Prince::setBudget(int value)
{
	budget -= value;
}
int Prince::getIQ()
{
	return iq;
}
int Prince::getPower()
{
	return power;
}
void Prince::setPower(int value)
{
	power -= value;
}