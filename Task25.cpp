#include<iostream>
using namespace std;
	int main()
	{
		int current;
		int voltage;
		int power;
		cout << "Enter current value: ";
		cin >> current;
		cout << "Enter voltage value: ";
		cin >> voltage;
		power = current * voltage;
		cout << "Power of the given current and voltage: " << power;
		return 0;
	}