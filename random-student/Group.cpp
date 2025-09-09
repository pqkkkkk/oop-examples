#include "Group.h"
#include <vector>
#include <fstream>
using namespace std;
Group::Group(int id,int min, int max,float p)
{
	this->id = id;
	this->min = min;
	this->max = max;
	this->prob = p;
}
int Group::getMax()
{
	return max;
}
int Group::getMin()
{
	return min;
}
double Group::getProb()
{
	return prob;
}
int Group::getStudentNumber()
{
	return gr.size();
}
void Group::InputStudent()
{
	string buffer;
	string student_data = "infor.csv";

	ifstream reader(student_data, ios::in);
	getline(reader, buffer);

	while (!reader.eof())
	{
		getline(reader, buffer);

		if (buffer == "")
			continue;
		int spot = buffer.find_first_of(',');
		int id = stoi(buffer.substr(0, spot ));
		int count = stoi(buffer.substr(spot + 1, buffer.length() - 1));

		if (count <= max && count >= min)
			gr.push_back(Student(id, count, this->id));

	}
	reader.close();
}
