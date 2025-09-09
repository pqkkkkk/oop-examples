#include <iostream>
#include "CIntArray.h"
using namespace std;

int main()
{
	CIntArray a;
	a.InputArray();
	cout << "Mang ban dau: ";
	a.OutputArray();
	int command = 0;
	cout << "-------------------------------------------" << endl;
	cout << "Danh sach cac lenh thao tac voi mang: " << endl;
	cout << "1. Xoa cac phan tu trung trong mang" << endl;
	cout << "2. Xoa bo phan tu tai vi tri bat ky" << endl;
	cout << "3.Xoa bo n phan tu, tai vi tri bat dau tu phan tu o vi tri k nao do" << endl;
	cout << "4.Thay tat ca phan tu co gia tri cu thanh gia tri moi" << endl;
	cout << "5. Them mot phan tu vao dau mang" << endl;
	cout << "6. Them mot phan tu vao cuoi mang" << endl;
	cout << "7. Them mot phan tu vao vi tri k nao do" << endl;
	cout << "8. Tim phan tu lon nhat cua mang" << endl;
	cout << "9. Tim phan tu nho nhat cua mang" << endl;
	cout << "10. Sap xep mang tang dan" << endl;
	cout << "11. Sap xep mang giam dan" << endl;
	cout << "12. Kiem tra mang co doi xung hay khong" << endl;
	cout << "13. Dich chuyen mang ve phia truoc 1 don vi" << endl;
	cout << "14. Dich chuyen mang ve phia truoc n don vi" << endl;
	cout << "15. Dich chuyen mang ve phia sau 1 don vi" << endl;
	cout << "16. Dich chuyen mang ve phia sau n don vi " << endl;
	cout << "17. Dao nguoc mang ban dau" << endl;
	cout << "18. Tim tan suat xuat hien cua mot phan tu trong mang" << endl;
	cout << "-------------------------------------------" << endl;
	cout << "Ban chon: "; cin >> command;

	switch (command)
	{
	case 1:
	{
		a.Remove();
		cout << "Mang sau khi xoa cac phan tu trung: ";
		a.OutputArray();
		break;
	}
	case 2:
	{
		int pos; cout << "Nhap vi tri phan tu can xoa: "; cin >> pos;
		a.Remove(pos);
		cout << "Mang sau khi xoa cac phan tu tai vi tri " << pos <<" :";
		a.OutputArray();
		break;
	}
	case 3:
		int n, k;
		cout << "Nhap n: "; cin >> n;
		cout << "Nhap k: "; cin >> k;
		a.Remove(k, n);
		cout << "Mang sau khi xoa " <<   n <<" phan tu tu vi tri " << k << " :";
		a.OutputArray();
		break;
	case 4:
	{
		int old, new_value;
		cout << "Nhap gia tri moi:"; cin >> new_value;
		cout << "Nhap gia tri cu: "; cin >> old;
		a.Replace(old, new_value);
		cout << "Mang sau khi thay tat ca phan tu " << old << " thanh phan tu " << new_value << " :";
		a.OutputArray();
		break;
	}
	case 5:
	{
		int value;
		cout << "Nhap phan tu can them: "; cin >> value;
		a.AddHead(value);
		cout << "Mang sau khi them " << value << " vao dau mang: ";
		a.OutputArray();
		break;
	}
	case 6:
	{
		int value;
		cout << "Nhap phan tu can them: "; cin >> value;
		a.AddTail(value);
		cout << "Mang sau khi them " << value << " vao cuoi mang: ";
		a.OutputArray();
		break;
	}
	case 7:
	{
		int value;
		cout << "Nhap phan tu can them: "; cin >> value;
		int k;
		cout << "Nhap k: "; cin >> k;
		a.Insert(k,value);
		cout << "Mang sau khi them " << value << " vao vi tri " << k <<" :";
		a.OutputArray();
		break;
	}
	case 8:
	{
		cout << "Phan tu lon nhat:" << a.Max();
		break;
	}
	case 9:
	{
		cout << "Phan tu nho nhat:" << a.Min();
		break;
	}
	case 10:
	{
		a.Ascending();
		cout << "Mang tang dan: ";
		a.OutputArray();
		break;
	}
	case 11:
	{
		a.Descending();
		cout << "Mang giam dan: ";
		a.OutputArray();
		break;
	}
	case 12:
	{
		if (a.IsSymmetry() == true)
			cout << "Mang doi xung" << endl;
		else
			cout << "Mang khong doi xung " << endl;
	}
	case 13:
	{
		a.MoveForWard();
		cout << "Dich chuyen mang ve phia truoc 1 don vi: ";
		a.OutputArray();
		break;
	}
	case 14:
	{
		int n;
		cout << "Nhap n: "; cin >> n;
		a.MoveForWard(n);
		cout << "Dich chuyen mang ve phia truoc " << n  << " don vi: ";
		a.OutputArray();
		break;
	}
	case 15:
	{
		a.MoveBehind();
		cout << "Dich chuyen mang ve phia sau 1 don vi: ";
		a.OutputArray();
		break;
	}
	case 16:
	{
		int n;
		cout << "Nhap n: "; cin >> n;
		a.MoveBehind(n);
		cout << "Dich chuyen mang ve phia sau " << n << " don vi: ";
		a.OutputArray();
		break;
	}
	case 17:
	{
		a.Invert();
		cout << "Dao nguoc mang: ";
		a.OutputArray();
		break;
	}
	case 18:
	{
		int value;
		cout << "Nhap gia tri phan tu can tim tan suat xuan hien: "; cin >> value;
		cout << "Tan suat xuat hien cua " << value << ": " << a.Appearance(value) << endl;
		break;
	}
	default:
	{
		return 0;
	}
	}

	return 0;
}
