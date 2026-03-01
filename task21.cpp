#include<iostream>
using namespace std;
	int main()
	{
	float charge;
	float time;	
	float current;
	cout << "Enter the charges: ";
	cin >> charge;
	cout << "Enter the time: ";
	cin >> time;
	current = charge / time;
	cout << "The current flowing throw the material is: " << current;				
	return 0;
	}