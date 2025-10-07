#include <iostream>
using namespace std;

class sample
{
	public:
	sample()
	{
		cout << "sample ctr" << endl;
	}
	~sample()
	{
		cout << "sample dtr" << endl;
	}
};

class sample1: private sample
{
	public:
	sample1()
	{
		cout << "sample1 ctr" << endl;
	}
	~sample1()
	{
		cout << "sample1 dtr" << endl;
	}
};

int main()
{
//	sample s;
	sample1 s;
	return 0;
}
