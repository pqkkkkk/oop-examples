#include "Store.h"
#include "Goods.h"
#include "CEletronic.h"
#include "CTerracotta.h"
#include "CFood.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <ctime>
using namespace std;

string input = "input.txt";
string output = "output.txt";
string expdate = "expdate.txt";
string buy = "buy.txt";
string invoice = "invoice.txt";
string quantity = "quantity.txt";

void Store::Input()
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
		int spot1 = buffer.find_first_of('(');
		int spot2 = buffer.find_last_of(')');
		string other_datas = buffer.substr(spot1 + 1, spot2 - spot1-1);
		vector<string> datas;
		string data;
		istringstream data_stream(other_datas);

		while (getline(data_stream, data, ','))
		{
			datas.push_back(data);
		}

		string code = buffer.substr(0, spot1 - 1);
		string name = datas[0];
		string producer = datas[1];
		int price = stoi(datas[2]);		
		Goods* e;
		code.erase(remove(code.begin(), code.end(), ' '), code.end());

		if (code[0] == 'E')
		{
			
			string warranty = datas[3];
			string power = datas[4];
			int number = 0;
			datas[5].erase(std::remove(datas[5].begin(), datas[5].end(), ' '), datas[5].end());
			if(datas[5] != "Null")
				number = stoi(datas[5]);
			e = new CEletronic(code, name, producer, price, number, warranty, power);

		}
		else if (code[0] == 'T')
		{
			string material = datas[3];
			int number = stoi(datas[4]);
			e = new CTerracotta(code, name, producer, price, number, material);

		}
		else if (code[0] == 'F')
		{
			int number = stoi(datas[5]);
			int d1, m1, y1, d2, m2, y2;
			string date1 = datas[3];
			string date2 = datas[4];
			int spot1 = date1.find_first_of('/');
			int spot2 = date1.find_last_of('/');
			d1 = stoi(date1.substr(0, spot1));
			m1 = stoi(date1.substr(spot1 + 1, spot2 - spot1));
			y1 = stoi(date1.substr(spot2 + 1, date1.length() - spot2));
			d2 = stoi(date2.substr(0, spot1));
			m2 = stoi(date2.substr(spot1 + 1, spot2 - spot1));
			y2 = stoi(date2.substr(spot2 + 1, date2.length() - spot2));
			e = new CFood(code, name, producer, price, number, d1, m1, y1, d2, m2, y2);
		}

		list.push_back(e);
	}

	cin.rdbuf(cinbuf);
}
void Store::Output()
{
	ofstream out(output);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());

	cout << list.size() << " Mat hang:" << endl;
	for (int i = 0;i < list.size();i++)
	{
		cout << i + 1 << ". ";
		list[i]->Output();
	}

	cout.rdbuf(coutbuf);
	cout << "Danh sach cac mat hang da duoc ghi vao file output.txt" << endl;
}
void Store::ViewQuantity()
{
	int res = 0;
	for (int i = 0;i < list.size();i++)
	{
		if (list[i]->getN() <= 0)
		{
			res++;
		}
	}

	int order = 1;

	ofstream out(quantity);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());

	cout << res << endl;
	for (int i = 0;i < list.size();i++)
	{
		if (list[i]->getN() <= 0)
		{
			cout<< order <<". " << list[i]->getCode() << ", " << list[i]->getName() << endl;
			order++;
		}
	}

	cout.rdbuf(coutbuf);
	
}
void Store::Delete()
{
	string c;
	cout << "Nhap vao ma cua mat hang can xoa:";
	getline(cin, c);

	for (int i = 0;i < list.size();i++)
	{
		if (list[i]->getCode() == c)
		{
			list.erase(list.begin() + i);
			cout << "Da xoa thanh cong " << endl;
			return;
		}
	}

	cout << "Khong co mat hang nao co ma nhu tren" << endl;
}
void Store::ViewExpDate()
{
	time_t now = time(0);
	tm ltm;
	localtime_s(&ltm, &now);
	int cur_day = ltm.tm_mday;
	int cur_month = 1 + ltm.tm_mon;
	int cur_year = 1900 + ltm.tm_year;

	Date current;
	current.Input(cur_day, cur_month, cur_year);

	ofstream out(expdate);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());

	for (int i = 0;i < list.size();i++)
	{
		if (list[i]->getCode()[0] == 'F')
		{
			CFood* food = dynamic_cast<CFood*>(list[i]);
			if (food->getExpDate() <= current)
			{
				cout << food->getCode() << ", " << food->getName() << ", " << food->getN() << ", ";
				food->getExpDate().Output();
			}
		}
	}

	cout.rdbuf(coutbuf);
}
void Store::Buy()
{
	vector<string> goods_list;
	string phone;

	ifstream in(buy);
	streambuf* cinbuf = cin.rdbuf();
	cin.rdbuf(in.rdbuf());

	string buffer;
	getline(cin, buffer);
	phone = buffer;

	while (getline(cin, buffer))
	{
		if (buffer.size() >= 3 && buffer[0] == '\xEF' && buffer[1] == '\xBB' && buffer[2] == '\xBF') {
			buffer.erase(0, 3);
		}
		
		goods_list.push_back(buffer);
	}

	cin.rdbuf(cinbuf);
    //-------------------------------------------------------------------------------
	ofstream out(invoice);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());

	int sum_price = 0;
	int sum_sale = 0;
	time_t now = time(0);
	tm ltm;
	localtime_s(&ltm, &now);
	int cur_day = ltm.tm_mday;
	int cur_month = 1 + ltm.tm_mon;
	int cur_year = 1900 + ltm.tm_year;
	Date cur;
	cur.Input(cur_day, cur_month, cur_year);
	int cur_hour = ltm.tm_hour;
	int cur_min = ltm.tm_min;
	int cur_se = ltm.tm_sec;
	string wday;
	switch (ltm.tm_wday)
	{
	case 0:
	{
		wday = "Sunday";
		break;
	}
	case 1:
	{
		wday = "Monday";
		break;
	}
	case 2:
	{
		wday = "Tuesday";
		break;
	}
	case 3:
	{
		wday = "Wednesday";
		break;
	}
	case 4:
	{
		wday = "Thursday";
		break;
	}
	case 5:
	{
		wday = "Friday";
		break;
	}
	case 6:
	{
		wday = "Saturday";
		break;
	}
	}

	cout << phone << endl;
	cout << ((cur_hour < 10) ? "0" : "") << cur_hour << ":";
	cout << ((cur_min < 10) ? "0" : "") << cur_min << ":";
	cout << ((cur_se < 10) ? "0" : "") << cur_se << " " << wday << " ";
	cur.Output();
	for (int i = 0;i < goods_list.size();i++)
	{
		vector<string> datas;
		string data;
		istringstream data_stream(goods_list[i]);

		while (getline(data_stream, data, ','))
		{
			datas.push_back(data);
		}

		string code = datas[0];
		string name = datas[1];
		int number = stoi(datas[2]);
		

		Goods* temp = nullptr;
		for (int i = 0;i < list.size();i++)
		{
			if (list[i]->getCode() == code) {
				temp = list[i];
				list[i]->setN(number);
			}
		}

		if (temp != nullptr)
		{
			int price = number * temp->getPrice();
			int sale = temp->Sale() * number;


			cout << i + 1 << ". " << code << "," << name << ": ";
			if (temp->getN() >= 0)
			{
				cout << number << " x " << temp->getPrice() << " = " << price << " VND" << endl;
				sum_price += price;
				sum_sale += sale;
			}
			else {
				cout << " Khong du hang" << endl;
				temp->setN(-number);
			}
		}
		else
		{
			cout << i + 1 << ". " << code << "," << name << ": " << "Khong co hang" << endl;
		}
	}

	sum_price -= sum_sale;
	if (sum_price > 5000000)
		sum_sale += sum_price * 0.1;
	cout << "Giam gia: " << sum_sale << " VND" << endl;
	cout << "So tien thanh toan: " << sum_price - sum_sale << " VND" << endl;

	cout.rdbuf(coutbuf);

	ViewQuantity();
}