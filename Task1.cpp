#include <iostream>
using namespace std;
int main ()
{
	int n = 0;
	int sum = 0;
	cout << "Enter the number of sides of the polygon: ";
	cin >> n;
	sum = (n - 2) * 180;
	cout << "The sum of the interior angle of the polygon is: " << sum;
	return 0;

}