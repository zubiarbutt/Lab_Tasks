#include<iostream>
using namespace std;
	int main()
	{
	float length;
	float base;
	float rectangle;
	cout << "Enter the length of the shape: ";
	cin >> length;
	cout << "Enter the base of the shape: ";
	cin >> base;
	rectangle = length * base;
	cout << "The area of the shape is: " << rectangle; 
				
	return 0;
	}