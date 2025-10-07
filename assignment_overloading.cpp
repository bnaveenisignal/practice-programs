#include<iostream>
using namespace std;

class complex1{
    int real;
    int img;

    public:
    complex1(){}
    complex1(int r,int i)
    {
        real=r;
        img=i;
    }

    void operator=(const complex1 &ob){
        real=ob.real;
        img=ob.img;
    }
    complex1& operator+(const complex1 &c1, const complex1 &c2){

        this->real=c1.real+c2.real;
        this->img=c1.img+c2.img;

	return this;
    }
    void print(){
        cout<<real <<"+i"<<img<<endl;
    }
};

int main(){
    complex1 c1(2,3);
    complex1 c2(4,6);
    complex1 c3;
    c3 = c1+c2;// simplified view as in built in data type

    cout<<"before overloading assignment operator "<<endl;
    cout<<"c1 complex number"<<endl;
    c1.print();
    cout<<"c2 complex number "<<endl;
    c2.print();

    c1=c2;

    cout<<"after overloading assignment operator "<<endl;
    cout<<"c1 complex number"<<endl;
    c1.print();
    cout<<"c2 complex number "<<endl;
    c2.print();

    return 0;

}
