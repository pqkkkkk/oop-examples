#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <set>
#include <map>
using namespace std;
string input = "input.txt";

class Singer
{
	string name;
	string type;
	int year;
	int month;
	int day;
	int hour;
	int minute;

public:
	void Output()
	{
		cout << name << "-" << type << " - ";
		if (day < 10)
			cout << 0;
		cout << day << "/";
		if (month < 10)
			cout << 0;
		cout << month << "/" << year << " - ";
		if (hour < 10)
			cout << 0;
		cout << hour << ":";
		if (minute < 10)
			cout << 0;
		cout << minute << endl;
	}
	Singer()
	{
		name = "";
		type = "";
		year = 0;
		month = 0;
		day = 0;
		hour = 0;
		minute = 0;
	}
	Singer(string n, string t, int y,int mo, int d, int h, int m)
	{
		name = n;
		type = t;
		year = y;
		month = mo;
		day = d;
		hour = h;
		minute = m;
	}
	Singer(const Singer& s)
	{
		name = s.name;
		type = s.type;
		year = s.year;
		month = s.month;
		day = s.day;
		hour = s.hour;
		minute = s.minute;
	}
	bool operator==(const Singer& other)
	{
		return type == other.type;
	}
	string getName()
	{
		return name;
	}
	string getType()
	{
		return type;
	}
	int getYear()
	{
		return year;
	}
	int getMonth()
	{
		return month;
	}
	int getDay()
	{
		return day;
	}
	int getHour()
	{
		return hour;
	}
	int getMinute()
	{
		return minute;
	}
	friend class ListSinger;
	
};
class ListSinger
{
	vector<Singer> list;

public:
	void Input()
	{
		string buffer;
		ifstream reader(input, ios::in);

		while (!reader.eof())
		{
			getline(reader, buffer);
			int spot1 = buffer.find_first_of('-');
			int spot2 = buffer.find_first_of('-', spot1 + 1);
			int spot3 = buffer.find_first_of('-', spot2 + 1);

			string name_data = buffer.substr(0, spot1);
			string type_data = buffer.substr(spot1 + 1, spot2 - spot1 - 1);
			string day_data = buffer.substr(spot2 + 1, spot3 - spot2 - 1);
			string hour_data = buffer.substr(spot3 + 1, buffer.length() - spot3);


			int spot21 = day_data.find_first_of('/');
			int spot22 = day_data.find_last_of('/');
			int d = stoi(day_data.substr(0, spot21));
			int mo = stoi(day_data.substr(spot21 + 1, spot22 - spot21 - 1));
			int y = stoi(day_data.substr(spot22 + 1, day_data.length() - spot22));

			int spot31 = hour_data.find_first_of(':');
			int h = stoi(hour_data.substr(0, spot31));
			int m = stoi(hour_data.substr(spot31 + 1, hour_data.length() - spot31));

			Singer temp(name_data, type_data, y, mo, d, h, m);
			list.push_back(temp);

		}
		reader.close();
	}
	void Output()
	{
		for (int i = 0;i < list.size();i++)
			list[i].Output();
	}
	void CompareType(int i1,int i2)
	{
		if (i1 < 0 && 1 > list.size() - 1 || i2 < 0 && i2 > list.size() - 1)
		{
			cout << "Khong hop le" << endl;
		}
		if (list[i1-1] == list[i2-1])
			cout << "Giong" << endl;
		else
			cout << "Khac" << endl;
	}
	void MostType()
	{
		map<string, int> types;

		for (int i = 0;i < list.size();i++)
		{
			types[list[i].getType()]++;
		}

		int max = 0;
		for (auto it : types)
		{
			if (it.second > max)
				max = it.second;
		}

		cout << "(Cac) the loai duoc hat nhieu nhat: " << endl;
		for (auto it : types)
		{
			if (it.second == max)
			{
				cout << it.first << endl;
			}
		}
	}
	void SortingSingers()
	{
		for (int i = 0;i < list.size();i++)
		{
			for (int j = i + 1;j < list.size();j++)
			{
				if (list[i].getYear() > list[j].getYear() || (list[i].getYear() == list[j].getYear() && list[i].getMonth() > list[j].getMonth())
					|| (list[i].getYear() == list[j].getYear() && list[i].getMonth() == list[j].getMonth() && list[i].getDay() > list[j].getDay()))
				{
					swap(list[i], list[j]);
				}
				else if (list[i].getYear() == list[j].getYear() && list[i].getMonth() == list[j].getMonth() && list[i].getDay() == list[j].getDay())
				{
					if (list[i].getHour() > list[j].getHour() || (list[i].getHour() == list[j].getHour() && list[i].getMinute() > list[i].getMinute()))
					{
						swap(list[i], list[j]);
					}
				}
			}
		}
	}
};
void MostType(vector<Singer> list)
{
	map<string,int> types;

	for (int i = 0;i < list.size();i++)
	{
		types[list[i].getType()]++;
	}

	int max = 0;
	for (auto it : types)
	{
		if (it.second > max)
			max = it.second;
	}

	cout << "Cac the loai duoc hat nhieu nhat: ";
	for (auto it : types)
	{
		if (it.second == max)
		{
			cout << it.first << " ";
		}
	}
	cout << endl;
}
int main()
{
	ListSinger l;
	l.Input();
	cout << "Danh sach ca si ban dau: " << endl;
	l.Output();

	cout << "So sanh the loai nhac cua 2 ca si: ";
	int i1, i2;
	cout << "Ca si 1: ";
	cin >> i1;
	cout << "CA SI 2; ";
	cin >> i2;
	l.CompareType(i1, i2);

	cout << "---------------------------------" << endl;
	l.MostType();
	cout << "---------------------------------" << endl;
	l.SortingSingers();
	cout << "Sap xep cac ca si tang dan theo ngay thang bieu dien, neu trung ngay thang thi so sanh thoi gian: " << endl;
	l.Output();

	
}
