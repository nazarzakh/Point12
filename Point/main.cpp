#include<iostream>
#include "Point.h"
using namespace std;

int main()
{
	Point a(5, 10);

	
	cout << "Initial:\n";
	a.Print();

	
	cout << "\nPrefix --a:\n";
	--a;
	a.Print();

	
	cout << "\nPostfix a--:\n";
	Point b = a--;

	
	cout << "Returned object:\n";
	b.Print();

	
	cout << "After decrement:\n";
	a.Print();

	
	return 0;
}
