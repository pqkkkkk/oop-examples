#include "Castle.h"
#include "Gate.h"
#include "Prince.h"
#include "BusinessGate.h"
#include "AcademicGate.h"
#include "PowerGate.h"
#include <iostream>

void Castle::InputCastle()
{
	cout << "Input number of gate: "; cin >> n; cin.ignore();

	for (int i = 0;i < n;i++)
	{
		cout << "--------------------------------------------" << endl;
		int type;
		cout << "1. Business Gate" << endl;
		cout << "2. Academic Gate" << endl;
		cout << "3. Power Gate" << endl;
		cout << "Input type of gate " << i + 1 << ": "; cin >> type; cin.ignore();

		while (type < 1 || type > 3)
		{
			cout << "Type of gate is invalid. Input again: "; cin >> type; cin.ignore();
		}

		if (type == 1)
		{
			Gate* g = new BusinessGate();
			g->setUpGate();
			gates.push_back(g);
		}
		else if (type == 2)
		{
			Gate* g = new AcademicGate();
			g->setUpGate();
			gates.push_back(g);
		}
		else if (type == 3)
		{
			Gate* g = new PowerGate();
			g->setUpGate();
			gates.push_back(g);
		}
		cout << "--------------------------------------------" << endl;
	}
}
void Castle::PassCastle(Prince& pr)
{
	for (int i = 0;i < n;i++)
	{
		if (gates[i]->PassGate(pr) == true)
		{
			gates[i]->updatePrince(pr);
		}
		else
		{
			cout << "Cannot save princess!!!!" << endl;
			return;
		}
	}

	cout << "Congratulation. Saved princess!!!!" << endl;
	cout << "Prince after saving princess: " << endl;
	cout << "Budget: " << pr.getBudget() << endl;
	cout << "IQ: " << pr.getIQ() << endl;
	cout << "Power: " << pr.getPower() << endl;
}
