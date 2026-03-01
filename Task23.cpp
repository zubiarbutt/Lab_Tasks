#include<iostream>
using namespace std;
	int main()
	{
	float n;
	float solution;
	cout << "Enter the size in MegaBytes: ";
	cin >> n;
	solution = n * 1024 * 1024 * 8;	
	cout << n << " will be equal in bits: " << solution;
	return 0;
	}