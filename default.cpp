#include <iostream>
using namespace std;

void sample(int x = 10, int y = 30)
{
	cout << x << " " << y << endl;
}

void sample(int x, int y, int z=33)
{
	cout << x << " " << y << " " << z << endl;
//	return 23;
}
int main()
{
	sample(20);
	//sample(60, 50);
	sample(35, 24, 66);
//	cout << k << endl;
	return 0;
}

