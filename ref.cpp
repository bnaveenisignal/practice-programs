#include <iostream>
using namespace std;

int main()
{
	int x = 10;
//	int &y =20;
	int &y =x; // it works
	cout << x << " " << y << endl;
	int z = 30;
	y = z; // it also works
	cout << z << " " << y << endl;
	return 0;
}
