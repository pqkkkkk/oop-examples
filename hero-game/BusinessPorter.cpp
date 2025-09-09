#include "BusinessPorter.h"
#include <iostream>
#include <string>
using namespace std;

void BusinessPorter::Input()
{
	Porter::InputName();
	cout << "Input goods number:: "; cin >> goods_number; cin.ignore();
	cout << "Input price: "; cin >> price; cin.ignore();
}
int BusinessPorter::getCondition()
{
	return goods_number * price;
}