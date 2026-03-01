#include<iostream>
using namespace std;
	int main()
	{
		string name;
		int rollNumber;
		float aggregate;
		char section;
		cout << "Enter your name: ";
		cin >> name;
		cout << "Enter rollNumber: ";
		cin >> rollNumber;
		cout << "Enter your aggregate: ";
		cin >> aggregate;
		cout << "Enter your section: ";
		cin >> section;
		cout << "------ Student Info -------" << endl;
		cout << "Name: " << name << "\n" << "RollNumber: " << rollNumber << "\n" << "Aggregate: " << aggregate << "\n" << "Section: " << section;
	return 0;
	}