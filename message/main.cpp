#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "CListMessage.h"
#include "CMessage.h"
#include "CDate.h"
#include "CMyTime.h"
using namespace std;

int main()
{
	CListMessage l;
	l.Input();
	l.Output();
	CDate date = l.FindDay();
	CMyTime time = l.FindTime();

	ofstream out("output.txt", ios::app);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf());
	cout << "Ma so duoc binh chon nhieu nhat: " << l.FindCode() << endl;
	cout << "So dien thoai nhan tin nhieu nhat: " << l.FindPhone() << endl;
	cout << "Ngay co nhieu nguoi nhan tin nhat: ";
	date.OutputDate();
	cout << "Thoi diem co nhieu nguoi binh chon nhat: ";
	time.Output2();
	l.Top10();
	cout.rdbuf(coutbuf);
	return 0;
}