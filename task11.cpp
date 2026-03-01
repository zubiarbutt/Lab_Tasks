#include<iostream>
using namespace std;
int main ()
	{
	int n;
	int l,b,area;
	int youCanPaint;
	cout << "Enter the number square meter you can paint: ";
	cin >>n ;
	cout << "Enter the length of the wall: ";
	cin >>l ;
	cout << "Enter the width of the wall: ";
	cin >>b;
	area = l * b;
	youCanPaint = n/ area;
	cout << "The number of walls you can paint: " << youCanPaint;
	}