#include <iostream>
#include "Prince.h"
#include "Castle.h"
using namespace std;

int main()
{
	Prince pr;
	pr.Input();
	cout << "--------------------------------------------" << endl;
	Castle castle;
	castle.InputCastle();
	castle.PassCastle(pr);

	return 0;
}