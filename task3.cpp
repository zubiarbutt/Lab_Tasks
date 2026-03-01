#include <iostream>
using namespace std;
int main ()
{
	int ini;
	int fin;
	int time;
	int acc;
	cout << "Enter the initial velocity: ";
	cin >> ini;
	cout << "Enter the time taken by the object: ";
	cin >> time;
	cout << "Enter the acceleration:";
	cin >> acc;
	fin =(acc * time) + ini;
	cout << "The final velocity of the object will be: " << fin;

	return 0;

}