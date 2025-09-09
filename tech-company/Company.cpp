#include "Company.h"
#include "CProgrammer.h"
#include "CDesigner.h"
#include "CManager.h"
#include "CTester.h"
#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include <iomanip>
#include <fstream>
using namespace std;

string input = "input.txt";
string output = "output.txt";
string sal = "salary.txt";
string sort_year = "sortyearold.txt";
string search = "search.txt";

void Company::Input()
{
	ifstream in(input);
	streambuf* cinbuf = cin.rdbuf();
	cin.rdbuf(in.rdbuf());

	string buffer;
	

	while (getline(cin, buffer))
	{
		if (buffer.size() >= 3 && buffer[0] == '\xEF' && buffer[1] == '\xBB' && buffer[2] == '\xBF') {
			// Xóa BOM
			buffer.erase(0, 3);
		}
		vector<string> datas;
		string data;
		istringstream data_stream(buffer);
		while (getline(data_stream, data, ','))
		{
			datas.push_back(data);
		}
		datas[1] = datas[1].substr(1, datas[1].length());

		int d, m, y;
		string date = datas[3];
		int spot1 = date.find_first_of('/');
		int spot2 = date.find_last_of('/');
		d = stoi(date.substr(0, spot1));
		m = stoi(date.substr(spot1 + 1, spot2 - spot1));
		y = stoi(date.substr(spot2 + 1, buffer.length() - spot2));

		
		Employee* e;

		if (datas[0][0] == 'M')
		{
			e = new CManager();
			e->Input(datas[0], datas[1], datas[2], d, m, y, datas[4], stof(datas[5]));
		}
		else
		{
			int other_wage = 0;

			streampos oldPos = cin.tellg();
			ifstream otherFile(sal);
			cin.rdbuf(otherFile.rdbuf());

			string temp;
			int space_pos = 0;

			while (getline(cin, temp))
			{
				space_pos = temp.find_first_of(" ");
				string id = temp.substr(0, space_pos);
				if (id == datas[0])
					break;
			}
			other_wage = stoi(temp.substr(space_pos + 1, buffer.length() - space_pos));

			cin.rdbuf(in.rdbuf());
			cin.seekg(oldPos);

			if (datas[0][0] == 'P')
			{
				e = new CProgrammer();
				e->Input(datas[0], datas[1], datas[2], d, m, y, datas[4], stof(datas[5]));
				e->setOtherWage(other_wage);
				
			}
			else if (datas[0][0] == 'D')
			{
				e = new CDesigner();
				e->Input(datas[0], datas[1], datas[2], d, m, y, datas[4], stof(datas[5]));
				e->setOtherWage(other_wage);
				
			}
			else if (datas[0][0] == 'T')
			{
				e = new CTester();
				e->Input(datas[0], datas[1], datas[2], d, m, y, datas[4], stof(datas[5]));
				e->setOtherWage(other_wage);
				
			}

			
		}
		
		list.push_back(e);
	}

	cin.rdbuf(cinbuf);
}
void Company::Output()
{
	ofstream out(output);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());

	cout << list.size() << " Nhân viên:" << endl;
	for (int i = 0;i < list.size();i++)
	{
		cout << i + 1 << ". ";
		list[i]->Output();
	}

	cout.rdbuf(coutbuf);

	cout << "Danh sach cac nhan vien cua cong ty da duoc ghi vao file output.txt" << endl;
}
void Company::Salary()
{
	long float res = 0;

	for (int i = 0;i < list.size();i++)
	{
		cout <<"Luong cua nhan vien " <<  list[i]->getID() << ": ";
		res += list[i]->calSalary();
		cout << fixed << setprecision(2) <<  list[i]->calSalary() << endl;
	}

	cout << "Tong luong cong ty phai tra: " << std::fixed << std::setprecision(2) << res << endl;
}
void Company::Search()
{
	string de;
	cout << "Nhap phong ban can tim: ";
	getline(cin, de);

	ofstream out(search);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());

	for (int i = 0;i < list.size();i++)
	{
		if (list[i]->getDepartment() == de)
			list[i]->OutputInSearch();

	}

	cout.rdbuf(coutbuf);

	cout << "Cac nhan vien thuoc phong ban " << de <<" da duoc ghi vao file search.txt" << endl;
}
void Company::SortYearOld()
{
	for (int i = 0;i < list.size();i++)
	{
		for (int j = i + 1;j < list.size();j++)
		{
			if (list[j]->getAge() > list[i]->getAge())
			{
				swap(list[i], list[j]);
			}
		}
	}

	ofstream out(sort_year);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());

	for (int i = 0;i < list.size();i++)
	{
		list[i]->OutputInSortYear();

	}

	cout.rdbuf(coutbuf);

	cout << "Danh sach cac nhan vien duoc sap xep theo tuoi giam dan da duoc ghi vao file sortyearold.txt";
}