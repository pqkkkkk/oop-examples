#include "AcademicPorter.h"
#include <iostream>
#include <string>
using namespace std;

void AcademicPorter::Input()
{
	Porter::InputName();
	cout << "Input IQ: "; cin >> iq; cin.ignore();
}
int AcademicPorter::getCondition()
{
	return iq;
}
