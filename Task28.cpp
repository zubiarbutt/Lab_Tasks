#include<iostream>
using namespace std;
	int main()

	{
		int population;
		int n;
		int sum;
		cout << "Enter the whole population: ";
		cin >> population;
		cout << "Enter the birth rate: ";
		cin >> n;
		sum = (n * 12 * 30) + population;
		cout << "Total population: " << sum;
	return 0;
	}