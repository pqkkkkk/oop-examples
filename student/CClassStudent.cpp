#include "CClassStudent.h"
#include "CStudent.h"
#include <iostream>
#include <vector>
#include <string>
using namespace std;

void CClassStudent::Input()
{
	try {
		string data;
		cout << "Nhap so luong sinh vien cua lop:"; getline(cin, data);
		m_Amount = stoi(data);
	}
	catch (exception& e)
	{
		cout << "Du lieu nhap khong hop le" << endl;
		cout << "Thoat chuong trinh..." << endl;
		exit(0);
	}

	for (int i = 0;i < m_Amount;i++)
	{
		cout << "Nhap thong tin sinh vien " << i + 1 << endl;
		CStudent s;
		cin >> s;
		m_Student.push_back(s);
	}
	
}
void CClassStudent::Output()
{
	cout << "--------------------------------------------------------" << endl;
	cout << "Thong tin sinh vien cua lop: " << endl;

	for (int i = 0;i < m_Amount;i++)
	{
		cout << "---------------------------------------" << endl;
		cout << "Thong tin sinh vien " << i + 1 << endl;
		cout << m_Student[i];
		cout << "---------------------------------------" << endl;
	}

	cout << "--------------------------------------------------------" << endl;
}
CStudent CClassStudent::Max()
{
	CStudent res(m_Student[0]);

	for (int i = 1;i < m_Amount;i++)
	{
		if (m_Student[i] > res)
			res = m_Student[i];
	}

	return res;
}
CStudent CClassStudent::Min()
{
	CStudent res(m_Student[0]);

	for (int i = 1;i < m_Amount;i++)
	{
		if (m_Student[i] < res)
			res = m_Student[i];
	}

	return res;
}
void CClassStudent::Ascending()
{
	for (int i = 0;i < m_Amount-1;i++)
	{
		for (int j = i + 1;j < m_Amount;j++)
		{
			if (m_Student[j] < m_Student[i])
				swap(m_Student[i], m_Student[j]);
		}
	}
}
void CClassStudent::Descending()
{
	for (int i = 0;i < m_Amount - 1;i++)
	{
		for (int j = i + 1;j < m_Amount;j++)
		{
			if (m_Student[j] > m_Student[i])
				swap(m_Student[i], m_Student[j]);
		}
	}
}
void CClassStudent::Delete(long code)
{
	string finded_code = to_string(code);

	for (int i = 0;i < m_Amount;i++)
	{
		if (m_Student[i].getCode() == finded_code)
		{
			m_Student.erase(m_Student.begin() + i);
			cout << "Xoa thanh cong" << endl;
			return;
		}
	}
	cout << "Khong co sinh vien co ma so sinh vien nhu tren" << endl;
}
CStudent CClassStudent::Find(long code)
{
	CStudent res;
	string finded_code = to_string(code);

	for (int i = 0;i < m_Amount;i++)
	{
		if (m_Student[i].getCode() == finded_code)
		{
			return m_Student[i];
		}
	}

	cout << "Khong co sinh vien co ma so sinh vien nhu tren" << endl;
	return res;
}
void CClassStudent::Rank()
{
	for (int i = 0;i < m_Amount;i++)
	{
		cout << m_Student[i];
		if (m_Student[i].AverageGrade() >= 0 && m_Student[i].AverageGrade() <= 2.9)
			cout << "Hoc luc: Kem" << endl;
		else if (m_Student[i].AverageGrade() >= 3 && m_Student[i].AverageGrade() <= 4.9)
			cout << "Hoc luc: Yeu" << endl;
		else if (m_Student[i].AverageGrade() >= 5 && m_Student[i].AverageGrade() <= 6.4)
			cout << "Hoc luc: TB" << endl;
		else if (m_Student[i].AverageGrade() >= 6.5 && m_Student[i].AverageGrade() <= 7.9)
			cout << "Hoc luc: Kha" << endl;
		else if (m_Student[i].AverageGrade() >= 8 && m_Student[i].AverageGrade() <= 8.9)
			cout << "Hoc luc: Gioi" << endl;
		else if (m_Student[i].AverageGrade() >= 9 && m_Student[i].AverageGrade() <= 10)
			cout << "Hoc luc: Xuat sac" << endl;
		cout << "---------------------------------------" << endl;
	}
}