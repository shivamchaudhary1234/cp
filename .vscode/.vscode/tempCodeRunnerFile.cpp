#include <iostream>
using namespace std;

class A
{
    public:
    A()
    {
        cout << "A constructor\n";
    }
    A(const A &obj)
    {
        cout << "A copy constructor\n";
    }
    ~A()
    {
        cout << "A destructor\n";
    }
};

class B: public A
{
    public:
    B()
    {
        cout << "B constructor\n";
    }
    B(const B &obj)
    {
        cout << "B copy constructor\n";
    }
    ~B()
    {
        cout << "B destructor\n";
    }
};



int main()
{
    A obj = B();
}