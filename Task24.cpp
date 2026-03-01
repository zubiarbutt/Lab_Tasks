#include<iostream>
using namespace std;
	int main()
	{
		int hours;
		int sec;
		cout << "Enter number in hours: ";
		cin >> hours;
		sec = hours * 60 * 60;
		cout << sec;
		return 0;
	}