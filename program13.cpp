#include<iostream>
using namespace std;
class Base{
    public:
    void Greet(){
        cout << "Hello Guuys" << endl;
    }
};
class Derived : public Base{
    public:
    void Greet(){
        cout << " Hi , guys" << endl;
    }
};
int main(){
    Derived d;
    d.Greet();
    Base b;
    b.Greet();
    return 0;
}