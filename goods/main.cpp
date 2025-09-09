#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include <sstream>
#include <fstream>
#include <algorithm>
using namespace std;
string input = "input.txt";
class Date
{
	int day;
	int month;
	int year;
public:
	Date()
	{
		day = 0;
		month = 0;
		year = 0;
	}
	void Input(int d, int m, int y)
	{
		day = d;
		month = m;
		year = y;
	}
	void Output()
	{
		if (day < 10)
			cout << 0;
		cout << day << "/";
		if (month < 10)
			cout << 0;
		cout << month << "/" << year;
	}
	Date(const Date& other)
	{
		day = other.day;
		month = other.month;
		year = other.year;
	}
	bool operator<(const Date& another)
	{
		return this->year < another.year || (this->year == another.year && this->month < another.month)
			|| (this->year == another.year && this->month == another.month && this->day < another.day);
	}
};
class Goods {
protected:
	string code;
	string name;
	int price;
	Date nsx;
public:
	Goods() {
		name = "";
		code = "";
		price = 0;

	}
	Goods(string c, string n, int p, int d, int m, int y)
	{
		code = c;
		name = n;
		price = p;
		
		nsx.Input(d, m, y);
	}
	Goods(const Goods& other)
	{
		code = other.code;
		name = other.name;
		
		price = other.price;
		nsx = other.nsx;
	}
	string getCode()
	{
		return code;
	}
	string getName()
	{
		return name;
	}
	int getPrice()
	{
		return price;
	}
	Date getNSX()
	{
		return nsx;
	}
	virtual double getFee() = 0;
	void Output()
	{
		cout << code << "," << name << ", " << price << ", ";
		nsx.Output();
		cout << ", Thue: " << fixed << setprecision(2) << getFee() << endl;
	}
};
class ND : public Goods
{
public:
	ND() : Goods()
	{

	}
	ND(string c, string n, int p, int d, int m, int y) : Goods(c, n, p, d, m, y)
	{

	}
	ND(const ND& other) : Goods(other)
	{

	}
	double getFee()
	{
		return price * 0.08;
	}
};
class NN : public Goods
{
private:
	double thuenk;
	double thuettdb;
public:
	NN() : Goods()
	{
		thuenk = 0;
		thuettdb = 0;
	}
	NN(string c, string n, int p, int d, int m, int y, double nk, double ttdb) : Goods(c, n, p, d, m, y)
	{
		thuenk = nk;
		thuettdb = ttdb;
	}
	NN(const NN& other) : Goods(other)
	{
		thuenk = other.thuenk;
		thuettdb = other.thuettdb;
	}
	double getFee()
	{
		return price * 0.1 + price*thuenk + price*thuettdb;
	}
};
class Store {
	vector<Goods*> list;
public:
	void Input()
	{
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

			string code = datas[0];
			string name = datas[1];
			int price = stoi(datas[2]);
			code.erase(remove(code.begin(), code.end(), ' '), code.end());
			string hint = code.substr(code.length() - 2, 2);
			string date = datas[3];
			int spot1 = date.find_first_of('/');
			int spot2 = date.find_last_of('/');
			int d = stoi(date.substr(0, spot1));
			int m = stoi(date.substr(spot1 + 1, spot2 - spot1));
			int y = stoi(date.substr(spot2 + 1, date.length() - spot2));

			Goods* e;

			if (hint == "ND")
			{
				e = new ND(code, name, price, d, m, y);
			}
			else if (hint == "NN")
			{
				double tnk = stod(datas[4]) / 100;
				double ttdb = stod(datas[5]) / 100;
				e = new NN(code, name, price, d, m, y, tnk, ttdb);
			}

			list.push_back(e);
		}

	}
	void Output()
	{
		for (int i = 0;i < list.size();i++)
		{
			list[i]->Output();
		}
	}
	void Delete()
	{
		string del;
		cout << "Nhap ma so cua mat hang can xoa: "; cin >> del;

		for (int i = 0;i < list.size();i++)
		{
			if (list[i]->getCode() == del)
			{
				delete list[i];
				list.erase(list.begin() + i);
				break;
			}
		}

		cout << "Danh sach cac mat hang sau khi xoa: " << endl;
		Output();
	}
	void Sort()
	{
		vector<Goods*> nd_list;
		vector<Goods*> nn_list;

		for (int i = 0;i < list.size();i++)
		{
			string hint = list[i]->getCode().substr(list[i]->getCode().length() - 2, 2);
			if (hint == "ND")
				nd_list.push_back(list[i]);
			else if (hint == "NN")
				nn_list.push_back(list[i]);
		}

		sort(nd_list.begin(), nd_list.end(), [](Goods* a, Goods* b)
		{
				return a->getNSX() < b->getNSX();
		});
		sort(nn_list.begin(), nn_list.end(), [](Goods* a, Goods* b)
		{
				return a->getNSX() < b->getNSX();
		});

		cout << "Danh sach mat hang noi dia sau khi sap xep: " << endl;
		for (int i = 0;i < nn_list.size();i++)
		{
			nn_list[i]->Output();
		}
		cout << "--------------------------------------------" << endl;
		cout << "Danh sach mat hang nhap khau sau khi sap xep: " << endl;
		for (int i = 0;i < nd_list.size();i++)
		{
			nd_list[i]->Output();
		}
	}
};
int main()
{
	Store abc;

	ifstream in(input);
	streambuf* cinbuf = cin.rdbuf();
	cin.rdbuf(in.rdbuf());
	abc.Input();
	cin.rdbuf(cinbuf);

	cout << "Danh sach cac mat hang: " << endl;
	abc.Output();
	cout << "*********************************************************************"  << endl;
	abc.Sort();
	cout << "*********************************************************************" << endl;
	abc.Delete();
	return 0;
}