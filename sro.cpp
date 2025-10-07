#include <iostream>
using namespace std;

// global variable
int x = 0;

// global function
void printX()
{
  cout << "Global x = " << x << endl;
}

class MyClass
{
public:
  // class variable
  static int x;

  // class function
  static void printX()
  {
    cout << "MyClass x = " << x << endl;
  }
};
int MyClass::x = 10;

int main()
{
  // local variable
  int x = 5;
  cout << "Local x = " << x << endl;

  // using :: operator to refer to global x
  ::x = 7;
  ::printX();

  // using :: operator to refer to static class variable
//  MyClass::x = 12;
  MyClass::printX();
  return 0;
}
