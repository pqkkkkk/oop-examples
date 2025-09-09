#include "CFolder.h"
#include "CItem.h"
#include <iostream>
#include <string>
using namespace std;
CFolder::CFolder(std::string name) : CItem(name) { }
void CFolder::add(CItem* i)
{
	childs.push_back(i);
}
void CFolder::print(bool printHidden)
{
	for (int i = 0;i < childs.size();i++)
	{
		if (childs[i]->getState() == false)
			cout << childs[i]->getName() << endl;
		else
		{
			if(printHidden == true)
				cout << childs[i]->getName() << endl;
		}
	}
}
void CFolder::setHidden(bool printHidden, bool applyToChild)
{
	isHidden = printHidden;

	for (int i = 0;i < childs.size();i++)
	{
		childs[i]->setHidden(printHidden, applyToChild);
	}
}
CItem* CFolder::removeByName(string namefile)
{
	CItem* res = nullptr;
	int pos = 0;

	for (int i = 0;i < childs.size();i++)
	{
		if (childs[i]->getName() == namefile)
		{
			res = childs[i];
			pos = i;
			break;
		}
	}

	childs.erase(childs.begin() + pos);
	return res;
}
CItem* CFolder::findByName(string namefile)
{
	CItem* res = nullptr;
	
	for (int i = 0;i < childs.size();i++)
	{
		if (childs[i]->getName() == namefile)
		{
			res = childs[i];
			break;
		}
	}

	return res;
}
