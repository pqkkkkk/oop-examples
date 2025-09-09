#include <iostream>
#include <string>
#include <fstream>
#include "CMyTime.h"
using namespace std;
void InputData(int& h, int& m, int& s)
{
	try {
		cout << "Nhap gio: "; cin >> h;
		if (h < 0 || h >= 24)
			throw "Invalid";
	}
	catch (exception& e)
	{
		cout << "Du lieu khong hop le" << endl;
		exit(0);
	}
	catch (const char* e)
	{
		cout << "Du lieu khong hop le" << endl;
		exit(0);
	}
	try {
		cout << "Nhap phut: "; cin >> m;
		if (m < 0 || m >= 60)
			throw "Invalid";
	}
	catch (exception& e)
	{
		cout << "Du lieu khong hop le" << endl;
		exit(0);
	}
	catch (const char* e)
	{
		cout << "Du lieu khong hop le" << endl;
		exit(0);
	}
	try {
		cout << "Nhap giay: "; cin >> s;
		if (s < 0 || s >= 60)
			throw "Invalid";
	}
	catch (exception& e)
	{
		cout << "Du lieu khong hop le" << endl;
		exit(0);
	}
	catch (const char* e)
	{
		cout << "Du lieu khong hop le" << endl;
		exit(0);
	}
}
int main()
{
	int command = 1;
	

	while (command >= 1 && command <= 12)
	{
		cout << "#####################################################" << endl;
		cout << "Cac lenh thao tac voi doi tuong CMyTime: " << endl;
		cout << "1. Tang len mot giay" << endl;
		cout << "2. Giam mot phut" << endl;
		cout << "3. Tang len n gio " << endl;
		cout << "4. Giam xuong n gio " << endl;
		cout << "5. Cong 2 thoi gian voi nhau" << endl;
		cout << "6. Tru 2 thoi gian voi nhau" << endl;
		cout << "7. So sanh lon 2 thoi gian voi nhau" << endl;
		cout << "8. So sanh be 2 thoi gian voi nhau" << endl;
		cout << "9. So sanh lon bang 2 thoi gian voi nhau" << endl;
		cout << "10. So sanh be bang 2 thoi gian voi nhau" << endl;
		cout << "11. So sanh bang 2 thoi gian voi nhau" << endl;
		cout << "12. Doc du lieu gio trong file input va ghi vao file output" << endl;
		cout << "#####################################################" << endl;
		cout << "Ban chon: "; cin >> command;
		switch (command)
		{
		case 1:
		{
			int h, m, s;
			InputData(h, m, s);
			CMyTime t(h, m, s);
			cout << "Gio hien tai: ";
			t.Output2();
			CMyTime res;
			res = ++t;
			cout << "Tang len 1 giay:";
			res.Output2();
			cout << "--------------------------------------------" << endl;
			break;
			
		}
		case 2:
		{
			int h, m, s;
			InputData(h, m, s);
			CMyTime t(h, m, s);
			cout << "Gio hien tai: ";
			t.Output2();
			CMyTime res;
			res = --t;
			cout << "Giam xuong 1 phut:";
			res.Output2();
			cout << "--------------------------------------------" << endl;
			break;
		}
		case 3:
		{
			int h, m, s, n;
			InputData(h, m, s);
			cout << "Nhap n:"; cin >> n;
			CMyTime t(h, m, s);
			cout << "Gio hien tai: ";
			t.Output2();
			t += n;
			cout << "Tang len " << n << " gio:";
		    t.Output2();
			cout << "--------------------------------------------" << endl;
			break;
		}
		case 4:
		{
			int h, m, s, n;
			InputData(h, m, s);
			cout << "Nhap n:"; cin >> n;
			CMyTime t(h, m, s);
			cout << "Gio hien tai: ";
			t.Output2();
			t -= n;
			cout << "Giam xuong " << n << " gio:";
			t.Output2();
			cout << "--------------------------------------------" << endl;
			break;
		}
		case 5:
		{
			int h1, m1, s1, h2, m2, s2;
			cout << "Nhap thoi diem thu nhat: " << endl;
			InputData(h1, m1, s1);
			cout << "Nhap thoi diem thu hai: " << endl;
			InputData(h2, m2, s2);
			CMyTime t1(h1, m1, s1);
			CMyTime t2(h2, m2, s2);
			CMyTime res;
			res = t1 + t2;
			cout << "Tong hai gio: ";
			res.Output2();
			cout << "--------------------------------------------" << endl;
			break;

		}
		case 6:
		{
			int h1, m1, s1, h2, m2, s2;
			cout << "Nhap thoi diem thu nhat: " << endl;
			InputData(h1, m1, s1);
			cout << "Nhap thoi diem thu hai: " << endl;
			InputData(h2, m2, s2);
			CMyTime t1(h1, m1, s1);
			CMyTime t2(h2, m2, s2);
			CMyTime res;
			res = t1 - t2;
			cout << "Hieu  hai gio: ";
			res.Output2();
			cout << "--------------------------------------------" << endl;
			break;
		}
		case 7:
		{
			int h1, m1, s1, h2, m2, s2;
			cout << "Nhap thoi diem thu nhat: " << endl;
			InputData(h1, m1, s1);
			cout << "Nhap thoi diem thu hai: " << endl;
			InputData(h2, m2, s2);
			CMyTime t1(h1, m1, s1);
			CMyTime t2(h2, m2, s2);

			if (t1 > t2)
				cout << "Gio thu nhat lon hon gio thu hai" << endl;
			else
				cout << "Gio thu hai lon hon gio thu nhat" << endl;
			cout << "--------------------------------------------" << endl;
			break;
		}
		case 8:
		{
			int h1, m1, s1, h2, m2, s2;
			cout << "Nhap thoi diem thu nhat: " << endl;
			InputData(h1, m1, s1);
			cout << "Nhap thoi diem thu hai: " << endl;
			InputData(h2, m2, s2);
			CMyTime t1(h1, m1, s1);
			CMyTime t2(h2, m2, s2);

			if (t1 < t2)
				cout << "Gio thu nhat nho hon gio thu hai" << endl;
			else
				cout << "Gio thu hai nho hon gio thu nhat" << endl;
			cout << "--------------------------------------------" << endl;
			break;
		}
		case 9:
		{
			int h1, m1, s1, h2, m2, s2;
			cout << "Nhap thoi diem thu nhat: " << endl;
			InputData(h1, m1, s1);
			cout << "Nhap thoi diem thu hai: " << endl;
			InputData(h2, m2, s2);
			CMyTime t1(h1, m1, s1);
			CMyTime t2(h2, m2, s2);

			if (t1 >= t2)
				cout << "Gio thu nhat lon hon hoac bang gio thu hai" << endl;
			else
				cout << "Gio thu hai lon hon hoac bang gio thu nhat" << endl;
			cout << "--------------------------------------------" << endl;
			break;
		}
		case 10:
		{
			int h1, m1, s1, h2, m2, s2;
			cout << "Nhap thoi diem thu nhat: " << endl;
			InputData(h1, m1, s1);
			cout << "Nhap thoi diem thu hai: " << endl;
			InputData(h2, m2, s2);
			CMyTime t1(h1, m1, s1);
			CMyTime t2(h2, m2, s2);

			if (t1 <= t2)
				cout << "Gio thu nhat nho hon hoac bang gio thu hai" << endl;
			else
				cout << "Gio thu hai nho hon hoac bang gio thu nhat" << endl;
			cout << "--------------------------------------------" << endl;
			break;
		}
		case 11:
		{
			int h1, m1, s1, h2, m2, s2;
			cout << "Nhap thoi diem thu nhat: " << endl;
			InputData(h1, m1, s1);
			cout << "Nhap thoi diem thu hai: " << endl;
			InputData(h2, m2, s2);
			CMyTime t1(h1, m1, s1);
			CMyTime t2(h2, m2, s2);

			if (t1 == t2)
				cout << "Gio thu nhat bang gio thu hai" << endl;
			else
				cout << "Gio thu nhat khong bang gio thu hai" << endl;
			cout << "--------------------------------------------" << endl;
			break;
		}
		case 12:
		{
			CMyTime t;
			t.Input();
			t.Output();
			cout << "Doc va ghi thanh cong" << endl;
		}
		default:
			cout << "Thoat chuong trinh......" << endl;
			exit(0);
		}
	}
	return 0;
}