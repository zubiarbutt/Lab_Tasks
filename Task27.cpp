#include<iostream>
using namespace std;
	int main()
	{
		int wins;
		int loses;
		int draws;
		int sum;
		cout << "How many matches you have won: ";
		cin >> wins;
		cout << "How many matches you have lost: ";
		cin >> loses;
		cout << "How many matches you have drawed: ";
		cin >> draws;
		sum = (wins * 3) + (loses * 0) + (draws * 1);
		cout << "Total World Asia Cups Pakistan has Won: " << sum; 
			return 0;
	}