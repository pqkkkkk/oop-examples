#include "CListMessage.h"
#include "CMessage.h"
#include "CDate.h"
#include "CMyTime.h"
#include <iostream>
#include <algorithm>
#include <string>
#include <fstream>
#include <map>
#include <unordered_map>
#include <vector>
using namespace std;
extern string input;
extern string output;
extern int linesToSkip;
void CListMessage::Input()
{
	

	ifstream in("input.txt");
	streambuf* cinbuf = cin.rdbuf(); 
	cin.rdbuf(in.rdbuf()); 

	string amount;
	getline(cin, amount);
	m_Amount = stoi(amount);

	for (int i = 0;i < m_Amount;i++)
	{
		CMessage temp;
		temp.Input();
		m_Message.push_back(temp);
	}

	cin.rdbuf(cinbuf); 
}
void CListMessage::Output()
{
	ofstream out("output.txt",ios::app);
	streambuf* coutbuf = cout.rdbuf();
	cout.rdbuf(out.rdbuf()); 

	for (int i = 1;i <= m_Amount;i++)
	{
		m_Message[i - 1].Output();
	}

	cout.rdbuf(coutbuf);
}
int CListMessage::FindCode()
{
	int res;
	int count = 0;
	map<string, int> temp;

	for (int i = 0;i < m_Amount;i++)
	{
		temp[m_Message[i].m_Vote]++;
	}
	
	for (auto i : temp)
	{
		if (i.second > count)
		{
			count = i.second;
			res = stoi(i.first);
		}
	}

	return res;
}
string CListMessage::FindPhone()
{
	string res;
	int count = 0;
	map<string, int> temp;

	for (int i = 0;i < m_Amount;i++)
	{
		temp[m_Message[i].m_Number]++;
	}

	for (auto i : temp)
	{
		if (i.second > count)
		{
			count = i.second;
			res = i.first;
		}
	}

	return res;
}
CDate CListMessage::FindDay()
{
	CDate res;
	int cur_count = 0;
	vector<int> count(m_Amount, 0);
	vector<CDate> temp(m_Amount);

	for (int i = 0;i < m_Amount;i++)
	{
		temp[i] = m_Message[i].m_Date;
	
	}

	for (int i = 0;i < temp.size();i++)
	{
		for (int j = i;j < m_Amount;j++)
		{
			if (m_Message[j].m_Date == temp[i])
				count[i]++;
		}
	}

	for (int i = 0;i < m_Amount;i++)
	{
		if (count[i] > cur_count)
		{
			res = temp[i];
			cur_count = count[i];
		}
	}

	return res;
}
CMyTime CListMessage::FindTime()
{
	CMyTime res;
	int cur_count = 0;
	vector<int> count(m_Amount, 0);
	vector<CMyTime> temp(m_Amount);

	for (int i = 0;i < m_Amount;i++)
	{
		temp[i] = m_Message[i].m_Time;

	}

	for (int i = 0;i < temp.size();i++)
	{
		for (int j = i;j < m_Amount;j++)
		{
			if (m_Message[j].m_Time == temp[i])
				count[i]++;
		}
	}

	for (int i = 0;i < m_Amount;i++)
	{
		if (count[i] > cur_count)
		{
			res = temp[i];
			cur_count = count[i];
		}
	}

	return res;
}
void CListMessage::Top10()
{
	map<string, int> temp;
	int cur_top = 1;
	

	for (int i = 0;i < m_Amount;i++)
	{
		temp[m_Message[i].m_Vote]++;
	}

	vector<pair<string, int>> res(temp.begin(), temp.end());
	sort(res.begin(), res.end(), [](const auto& lhs, const auto& rhs) {
		return lhs.second > rhs.second;
		});

	cout << "Top 10 ma so duoc binh chon nhieu nhat: " << endl;

	for (auto it: res)
	{
		if (cur_top > 10)
			break;
		cout << "Top " << cur_top << ": ";
		cout << it.first << endl;
		cur_top++;
	}
}