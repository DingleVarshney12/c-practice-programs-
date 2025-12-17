#include <iostream>
using namespace std;
class Base
{
public:
    virtual void Greet()
    {
        cout << "Hello Guuys" << endl;
    }
};
class Derived : public Base
{
public:
    void Greet()
    {
        cout << " Hi , guys" << endl;
    }
};
int main()
{
    Base *b;
    Derived d;
    b = &d;
    b->Greet();
    return 0;
}