#include "Library.h"
#include <iostream>
#include <string>
#include <vector>
#include <fstream>
using namespace std;

int main()
{
	Library l;
	l.Input();
	l.Output();
	
	int command = 1;
	cout << "Cac lenh thao tac voi sach trong thu vien" << endl;
	cout << "1. Xoa mot sach dua tren ma so lay tu tap tu delete.txt" << endl;
	cout << "2. Sap xep tat ca cac doi tuong dua vao nam xuat ban, tu cu nhat toi moi nhat va ghi vao file sortyear.txt" << endl;
	cout << "3. Sap xep tat ca cac doi tuong dua theo so lan muon va ghi vao file sortcount.txt " << endl;
	cout << "Ban chon: "; cin >> command;

	if (command == 1)
	{
		l.Delete();
	}
	else if (command == 2)
	{
		l.SortYear();
		cout << "Da ghi thanh cong " << endl;
	}
	else if (command == 3)
	{
		l.SortCount();
		cout << "Da ghi thanh cong" << endl;
	}
	else
		cout << "Lenh khong hop le. Thoat chuong trinh" << endl;

	return 0;
}