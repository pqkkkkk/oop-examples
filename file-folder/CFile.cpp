#include "CFile.h"
#include <iostream>
using namespace std;

void CFile::print(bool temp)
{
	cout << name << " " << size << endl;
}
void CFile::setHidden(bool isHidden, bool applyToChildren)
{
	isHidden = applyToChildren;
}


