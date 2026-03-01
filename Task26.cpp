#include<iostream>
using namespace std;
	int main()
	{
		int years;
		int days;
		cout << "Enter your age";
		cin >> years;
		days = years * 365;
		cout << "You are " << days << "old";
		return 0;
	}