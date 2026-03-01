#include <iostream>
using namespace std;
int main ()
{
	float imposter;
	float player;
	int percentage;
	cout << "Enter the imposter count: ";
	cin >> imposter;
	cout << "Enter the player count: ";
	cin >> player;
	percentage = 100 * (imposter / player);
	cout << "Chance of being an imposter would be: " << percentage << "%";
	return 0;

}