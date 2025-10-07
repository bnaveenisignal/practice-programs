#include <iostream>
using namespace std;

class MyClass
{
private:
  int x;
public:
    MyClass(int x): x(x) {}
  void setX(int x)
  {
    this->x = x;
  }
  void print()
  {
    cout << "Value of x : " << x << endl;
    cout << "Address of the object : " << this << endl;
  }
};

int main()
{
  MyClass obj(5);
  obj.print();
  obj.setX(10);
  obj.print();
  return 0;
}
