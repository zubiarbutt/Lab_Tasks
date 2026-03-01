#include <iostream>
using namespace std;
int main ()
{
	int number;
	int n1;
	int no;
	int n2;
	int n3;
	int number1;
	int number2;
	int sum = 0;
	int n4;
	
	cout << "Enter a number: ";
	cin >> number;
	n1 = number % 10;
	no = number / 10;
	n2 = no % 10;
	number1 = no / 10;
	n3 = number1 % 10;
	number2 = number1 / 10;
	n4 = number2 % 10;
	sum = n1 + n2 + n3 + n4;
	cout << "Total sum of the individual digits: " << sum;
	
	
	
		
	
	
	return 0;

}