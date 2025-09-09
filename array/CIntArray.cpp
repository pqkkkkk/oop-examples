#include "CIntArray.h"
#include <iostream>
#include <set>
#include <ctime>
using namespace std;
CIntArray::CIntArray(void) {
	m_Length = 100;
	m_Array = new int[m_Length];

	for (int i = 0;i < m_Length;i++)
		m_Array[i] = 0;
}
CIntArray::CIntArray(int l, int a[])
{
	m_Length = l;
	m_Array = new int[l];

	for (int i = 0;i < l;i++)
		m_Array[i] = a[i];
}
CIntArray::CIntArray(const CIntArray& A)
{
	m_Length = A.m_Length;
	m_Array = new int[m_Length];

	for (int i = 0;i < m_Length;i++)
		m_Array[i] = A.m_Array[i];
}
CIntArray::~CIntArray(void)
{
	delete[] m_Array;
}
void CIntArray::InputArray()
{
	srand(time(nullptr));
	m_Length = rand() % 100;
	m_Array = new int[m_Length];

	for (int i = 0;i < m_Length;i++)
	{
		m_Array[i] = rand();
	}
}
void CIntArray::OutputArray()
{
	for (int i = 0;i < m_Length;i++) cout << m_Array[i] << " ";
	cout << endl;
	cout << "----------------------------------------------------";
	cout << endl;
}
CIntArray CIntArray::Remove()
{
	if (m_Length > 0)
	{
		set<int> unique;

		for (int i = 0;i < m_Length;i++) unique.insert(m_Array[i]);

		delete[] m_Array;

		this->m_Length = unique.size();
		this->m_Array = new int[unique.size()];
		int index = 0;

		for (auto it : unique)
		{
			this->m_Array[index] = it;
			index++;
		}

		return *this;
	}
}
CIntArray CIntArray::Remove(int del_pos)
{
	if (m_Length > 0)
	{
		if (del_pos < 0 || del_pos >= m_Length)
			return *this;
		int* new_arr = new int[m_Length - 1];
		int j = 0;

		for (int i = 0;i < m_Length;i++)
		{
			if (i != del_pos) {
				new_arr[j] = m_Array[i];
				j++;
			}
		}
		delete[] m_Array;
		m_Array = new_arr;
		m_Length--;
		return *this;
	}
}
CIntArray CIntArray::Remove(int del_pos, int num)
{
	if (m_Length > 0)
	{
		if (del_pos < 0 || del_pos >= m_Length)
			return *this;
		int* new_arr = new int[m_Length - num];
		int j = 0;

		for (int i = 0;i < m_Length;i++)
		{
			if (i < del_pos || i >= del_pos + num) {
				new_arr[j] = m_Array[i];
				j++;
			}
		}
		delete[] m_Array;
		m_Array = new_arr;
		m_Length -= num;
		return *this;
	}
}
CIntArray CIntArray::Replace(int old_value, int new_value)
{
	for (int i = 0;i < m_Length;i++)
	{
		if (m_Array[i] == old_value)
			m_Array[i] = new_value;
	}

	return *this;
}
CIntArray CIntArray::AddTail(int value)
{
	int* new_arr = new int[m_Length + 1];
	int j = 0;

	for (int i = 0;i < m_Length;i++)
	{
		new_arr[i] = m_Array[i];
	}

	new_arr[m_Length] = value;
	delete[] m_Array;
	m_Array = new_arr;
	m_Length++;
	return *this;
}
CIntArray CIntArray::AddHead(int value)
{
	int* new_arr = new int[m_Length + 1];
	int j = 0;

	new_arr[0] = value;
	for (int i = 1;i <= m_Length;i++)
	{
		new_arr[i] = m_Array[i-1];
	}

	
	delete[] m_Array;
	m_Array = new_arr;
	m_Length++;
	return *this;
}
CIntArray CIntArray::Insert(int insert_pos, int value)
{
	if (insert_pos < 0 || insert_pos >= m_Length + 1)
		return *this;
	int* new_arr = new int[m_Length + 1];
	
	for (int i = 0;i < insert_pos;i++)
	{
		new_arr[i] = m_Array[i];
	}

	new_arr[insert_pos] = value;

	for (int i = insert_pos + 1;i <= m_Length;i++)
		new_arr[i] = m_Array[i-1];

	
	delete[] m_Array;
	m_Array = new_arr;
	m_Length++;
	return *this;
}
int CIntArray::Max()
{
	int res = 0;

	for (int i =0;i<m_Length;i++)
	{
		if (m_Array[i] > res)
			res = m_Array[i];
	}

	return res;
}
int CIntArray::Min()
{
	int res = 0;

	for (int i = 0;i < m_Length;i++)
	{
		if (m_Array[i] < res)
			res = m_Array[i];
	}

	return res;
}
CIntArray CIntArray::Ascending()
{
	for (int i = 0;i < m_Length - 1;i++)
	{
		for (int j = i + 1;j < m_Length;j++)
		{
			if (m_Array[j] < m_Array[i])
				swap(m_Array[j], m_Array[i]);
		}
	}
	return *this;
}
CIntArray CIntArray::Descending()
{
	for (int i = 0;i < m_Length - 1;i++)
	{
		for (int j = i + 1;j < m_Length;j++)
		{
			if (m_Array[j] > m_Array[i])
				swap(m_Array[j], m_Array[i]);
		}
	}
	return *this;
}
bool CIntArray::IsSymmetry()
{
	int left = 0;
	int right = m_Length - 1;
	int flag = true;

	while (flag == true && left <= right)
	{
		if (m_Array[left] != m_Array[right])
			flag = false;
		left++;
		right--;
	}

	return flag;
}
CIntArray CIntArray::MoveForWard()
{
	if (m_Length > 0)
	{
		int temp = m_Array[0];
		for (int i = 0; i < m_Length - 1; i++)
		{
			m_Array[i] = m_Array[i + 1];
		}
		m_Array[m_Length - 1] = temp;
	}
	return *this;
}
CIntArray CIntArray::MoveForWard(int k)
{
	while (k >= m_Length)
		k -= m_Length;

	int* temp = new int[k];

	for (int i = 0; i < k;i++)
		temp[i] = m_Array[i];
	for (int i = 0;i + k < m_Length;i++)
		m_Array[i] = m_Array[i + k];
	for (int i = m_Length - k, j = 0;i < m_Length;i++,j++)
		m_Array[i] = temp[j];

	delete[] temp;
	return *this;
}
CIntArray CIntArray::MoveBehind()
{
	if (m_Length > 0)
	{
		int temp = m_Array[m_Length-1];
		for (int i = m_Length-1; i - 1 >= 0 ; i--)
		{
			m_Array[i] = m_Array[i - 1];
		}
		m_Array[0] = temp;
	}
	return *this;
}
CIntArray CIntArray::MoveBehind(int k)
{
	while(k >= m_Length)
		k -= m_Length;
	int* temp = new int[k];

	for (int i = m_Length-k,j = 0; i < m_Length;i++,j++)
		temp[j] = m_Array[i];
	for (int i = m_Length-1;i - k >= 0;i--)
		m_Array[i] = m_Array[i - k];
	for (int i = 0;i < k;i++)
		m_Array[i] = temp[i];

	delete[] temp;
	return *this;
}
CIntArray CIntArray::Invert()
{
	int left = 0;
	int right = m_Length - 1;

	while (left <= right)
	{
		int temp = m_Array[left];
		m_Array[left] = m_Array[right];
		m_Array[right] = temp;
		left++;
		right--;
	}
	return *this;
}
int CIntArray::Appearance(int k)
{
	int res = 0;

	for (int i = 0;i < m_Length;i++)
	{
		if (m_Array[i] == k)
			res++;
	}

	return res;
}

