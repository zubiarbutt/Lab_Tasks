#include <iostream>
using namespace std;
int main ()
{
	string name;
	int weight;
	int days;
	cout << "Enter your name:";
	cin >> name;
	cout << "Enter the loss you want to loss: ";
	cin >> weight;
	days = weight * 15;
	cout << name << " will required about " << days << "to completely loss the weight!!";	
	return 0;

}