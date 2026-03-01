#include <iostream>
using namespace std;
int main ()
{
	int amount;
	int bagAmount;
	int area;
	int amountPerPound;
	int cost;
	cout << "Enter the amount size of the fertilizer bag in pounds: ";
	cin >> amount;
	cout << "Enter the amount of the bag: ";
	cin >> bagAmount;
	cout << "Enter the area of the garden in the square feet: ";
	cin >> area;
	amountPerPound = bagAmount / amount;
	cost = bagAmount / area;
	cout << "The amount per pound will be the: " << amountPerPound << endl;
	cout << "The amount per square will be the: " << cost;
	
	
	return 0;

}