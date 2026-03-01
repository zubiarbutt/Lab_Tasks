#include<iostream>
using namespace std;
	int main()

	{
		int age;
		int moves;
		int averageYears;
		cout << "Enter age: ";
		cin >> age;
		cout << "Enter the monvements: ";
		cin >> moves;
		averageYears =  age / (moves + 1);
		cout << "Average years = " << averageYears;		
	return 0;
	}