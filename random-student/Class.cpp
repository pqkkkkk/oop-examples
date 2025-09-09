#include "Class.h"
#include "Student.h"
#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <random>
#include <ctime>
using namespace std;

void Class::InputGroup()
{
	string buffer;
	string configfile = "config.txt";

	ifstream reader(configfile, ios::in);
	while (!reader.eof())
	{
		getline(reader, buffer);
		int spot1 = buffer.find_first_of('-');
		int spot2 = buffer.find_first_of(':');
		int spot3 = buffer.find_first_of(';');
		int min = stoi(buffer.substr(0, spot1));
		int max = stoi(buffer.substr(spot1 + 1, spot2 - spot1 - 1));
		int id = stoi(buffer.substr(spot2 + 1, spot3 - spot2));
		float percent = stof(buffer.substr(spot3 + 1, buffer.length() - spot3));
		list.push_back(Group(id, min, max,percent));
	}
	reader.close();

	for (int i = 0;i < list.size();i++)
		list[i].InputStudent();
}
void Class::Random()
{
	std::random_device rd;
	mt19937 gen(rd());
	// Xac suat cho moi gia tri
	vector<double> prob;

	for (int i = 0;i < list.size();i++)
		prob.push_back(list[i].getProb());

	discrete_distribution<> d(prob.begin(), prob.end());
	int gr_random_value = d(gen);
	int max_student_in_gr = list[gr_random_value].getStudentNumber();

	srand(time(nullptr));
	int random_student = rand() % (max_student_in_gr);

	while(list[gr_random_value].gr[random_student].getState() == true)
		random_student = rand() % (max_student_in_gr);

	list[gr_random_value].gr[random_student].setState();

	cout << list[gr_random_value].gr[random_student].getId() << endl;
}

