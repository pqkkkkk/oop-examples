#include <iostream>
#include <string>
#include "Store.h"
using namespace std;

int main()
{
	Store s;
	s.Input();
	s.Output();
	s.ViewExpDate();
	s.ViewQuantity();
	s.Buy();
	s.Delete();
	return 0;
}