#include<iostream>
using namespace std;
	int main()
	{
	float a1;
	float a2;
	float a3;
	float sum;
	float matricMarks;
	float intermediateMarks;
	float ecatMarks;
	cout << "Enter Matric marks: ";
	cin >> matricmarks;
	cout << "Enter Intermediate marks: ";
	cin >> intermediateMarks;
	cout << "Enter ECAT marks: ";
	cin >> 	ecatMarks;
	a1 = (ecatMark * 50) / 100;			
	a2 = (intermediateMarks * 40) / 100;
	a3 = (matricMarks * 10) / 100;
	sum = a1 + a2 + a3;
	cout << "Total Aggregate: " << sum;
	return 0;
	}