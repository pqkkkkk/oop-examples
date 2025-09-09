#include <iostream>
#include <string>
#include "CDate.h"
using namespace std;

int main()
{
	CDate d;
	d.InputDate();

	if (d.CheckDate() == false)
	{
		cout << "Ngay khong hop le" << endl;
		return 0;
	}

	int command = 1;

	while (command >= 1 && command <= 17)
	{
		cout << "-----------------------------------------------------" << endl;
		cout << "Nhap so khac cac chuc nang bat ki de thoai khoi chuong trinh" << endl;
		cout << "Cac chuc nang: " << endl;
		cout << "1.Tang len mot nam" << endl;
		cout << "2.Tang len mot thang" << endl;
		cout << "3. Tang len mot ngay " << endl;
		cout << "4.Giam xuong mot nam " << endl;
		cout << "5. Giam xuong mot thang" << endl;
		cout << "6. Giam xuong mot ngay" << endl;
		cout << "7. Tang len n nam " << endl;
		cout << "8. Tang len n thang " << endl;
		cout << "9. Tang len n ngay " << endl;
		cout << "10.Giam xuong n nam " << endl;
		cout << "11. Giam xuong n thang" << endl;
		cout << "12. Giam xuong n ngay" << endl;
		cout << "13. So thu tu cua ngay trong nam" << endl;
		cout << "14. So thu tu tuan trong nam" << endl;
		cout << "15. Chuyen sang dinh dang khac " << endl;
		cout << "16. Khoang cach toi 1 ngay khac" << endl;
		cout << "17. Co phai nam nhuan hay khong?" << endl;
		cout << "---------------------------------------------------" << endl << endl;
		cout << "Ban chon: "; cin >> command;
		cout << endl;

		switch (command)
		{
		case 1:
		{
			CDate res = d.IncreaseYear();
			cout << "Tang len 1 nam: ";
			res.OutputDate();
			break;
		}
		case 2: {
			CDate res = d.IncreaseMonth();
			cout << "Tang len 1 thang: ";
			res.OutputDate();
			break;
		}
		case 3:
		{
			CDate res = d.IncreaseDay();
			cout << "Tang len 1 ngay: ";
			res.OutputDate();
			break;
		}
		case 4: {
			CDate res = d.DecreaseYear();
			cout << "Giam xuong 1 nam: ";
			res.OutputDate();
			break;
		}
		case 5:
		{
			CDate res = d.DecreaseMonth();
			cout << "Giam xuong 1 thang: ";
			res.OutputDate();
			break;
		}
		case 6: {
			CDate res = d.DecreaseDay();
			res.OutputDate();
			break;
		}
		case 7:
		{
			int n;
			cout << "Nhap n: "; cin >> n;
			CDate res = d.IncreaseYear(n);
			cout << "Tang len " << n << " nam: ";
			res.OutputDate();
			break;
		}
		case 8:
		{
			int n;
			cout << "Nhap n: "; cin >> n;
			CDate res = d.IncreaseMonth(n);
			cout << "Tang len " << n << " thang: ";
			res.OutputDate();
			break;
		}
		case 9:
		{
			int n;
			cout << "Nhap n: "; cin >> n;
			CDate res = d.IncreaseDay(n);
			cout << "Tang len " << n << " ngay: ";
			res.OutputDate();
			break;
		}
		case 10:
		{
			int n;
			cout << "Nhap n: "; cin >> n;
			CDate res = d.DecreaseYear(n);
			cout << "Giam xuong " << n << " nam: ";
			res.OutputDate();
			break;
		}
		case 11:
		{
			int n;
			cout << "Nhap n: "; cin >> n;
			CDate res = d.DecreaseMonth(n);
			cout << "Giam xuong " << n << " thang: ";
			res.OutputDate();
			break;
		}
		case 12:
		{
			int n;
			cout << "Nhap n: "; cin >> n;
			CDate res = d.DecreaseDay(n);
			cout << "Giam xuong " << n << " ngay: ";
			res.OutputDate();
			break;
		}
		case 13:
		{
			cout << "So thu tu cua ngay trong nam: ";
			cout << d.DayOrderInYear() << endl;
			break;
		}
		case 14:
		{
			cout << "So thu tu cua tuan trong nam: ";
			cout << d.WeekOrderInYear() << endl;
			break;
		}
		case 15: {
			
			d.ConvertDate();
			cout << endl;
			break;
		}
		case 16:
		{
			cout << "Nhap ngay 2:" << endl;
			CDate d2;
			d2.InputDate();
			
			while (d2.CheckDate() == false)
			{
				cout << "Ngay khong hop le, nhap lai: " << endl;
				cout << "Nhap ngay 2: " << endl;
				d2.InputDate();
			}

			cout << "Khoang cach giua 2 ngay: " << d.DeductDateToDate(d2) << endl;
			break;
		}
		case 17:
		{
			if (d.InspectLeapYear() == true)
				cout << "La nam nhuan" << endl;
			else
				cout << "Khong phai la nam nhuan" << endl;
			break;
		}
		default: {
			break;
		}
		}
	}
	return 0;
}