// function overloading
#include <iostream>
using namespace std;

int multiply(int a, int b) 
{ 
    return a*b; 
} 

double multiply(double a, double b) 
{ 
    return a*b; 
}

int main()
{
	int k = multiply(10,20);
	double j = multiply(2.4,5.16);
	cout << "k= "<< k << " j= " <<j << endl;
	return 0;
}
