#include "Library.h"
#include "CPaper.h"
#include "CBook.h"
#include "CThesis.h"
#include <string>
#include <algorithm>
#include <fstream>
using namespace std;
void Library::Input()
{
	ifstream in("input.txt");
	streambuf* cinbuf = cin.rdbuf();
	cin.rdbuf(in.rdbuf());

	string amount;
	getline(cin, amount);
	number = stoi(amount);
	
	for (int i = 0;i <number;i++)
	{
		string id; getline(cin, id);
		CCatalogue* temp = nullptr;

		if (id[0] == 'P')
			temp = new CPaper();
		else if (id[0] == 'B')
			temp = new CBook();
		else if (id[0] == 'T')
			temp = new CThesis();

		temp->Input(id);
		list.push_back(temp);
	}

	cin.rdbuf(cinbuf);
}
void Library::Output()
{
	ofstream out("output.txt", ios::app);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());

	for (int i = 0;i < number;i++)
	{
		cout << i + 1 << ". ";
		list[i]->Output();
	}

	cout.rdbuf(coutbuf);
}
void Library::Delete()
{
	ifstream in("delete.txt");
	streambuf* cinbuf = cin.rdbuf();
	cin.rdbuf(in.rdbuf());

	string delete_id;
	
	while (getline(cin, delete_id))
	{
		bool finded = false;
		for (int i = 0;i < number;i++)
		{
			string id = list[i]->getID();

			if (id == delete_id)
			{
				list.erase(list.begin() + i);
				number--;
				finded = true;
				cout << "Da xoa thanh cong" << endl;
				break;
			}
		}
		if(finded == false)
			cout << "Khong tim thay ma sach can tim" << endl;
	}

	cin.rdbuf(cinbuf);
}
void Library::SortCount()
{
	sort(list.begin(), list.end(), [](CCatalogue*& lhs, CCatalogue*& rhs) {
		return lhs->getCount() < rhs->getCount();
		});

	ofstream out("sortcount.txt", ios::app);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());

	for (int i = 0;i < number;i++)
	{
		cout << i + 1 << ". ";
		list[i]->Output();
	}

	cout.rdbuf(coutbuf);
}
void Library::SortYear()
{
	sort(list.begin(), list.end(), [](CCatalogue*& lhs, CCatalogue*& rhs) {
		return lhs->getYear() < rhs->getYear();
		});

	ofstream out("sortyear.txt", ios::app);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());

	for (int i = 0;i < number;i++)
	{
		cout << i + 1 << ". ";
		list[i]->Output();
	}

	cout.rdbuf(coutbuf);
}
