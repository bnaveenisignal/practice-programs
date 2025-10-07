#include <iostream>
using namespace std;

int x = 40;
int main()
{
	int x = 30;
	cout << x << endl; // prints local variable
	cout << ::x << endl; // prints global variable.
	return 0;
}
