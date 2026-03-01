#include <iostream>
using namespace std;
int main ()
{
	float amount1;
	float amount2;
	float amount3;
	float amount4;
	int total,rupees;
	int kg1, kg2;
	
	cout << "Enter vegetable per kilogram: ";
	cin >> amount1;
	cout << "Enter fruits per kilogram: ";
	cin >> amount2;
	cout << "Enter total kilograms of vegetable: ";
	cin >> kg1;
	cout << "Enter total kilogram of fruits: ";
	cin>>kg2;
	amount3 = amount1 * kg1;
	amount4 = amount2 * kg2;
	total = amount3 + amount4;
	rupees = total / 1.94;
	cout << "Amount in Rupees: " << rupees;
	
	
	
	
	return 0;

}