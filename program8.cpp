#include <iostream>
#include<string>
using namespace std;
class Base
{
    string name;
    int age;

public:
    Base(string name = "Dingle Varshney", int age = 19)
    {
        this->name = name;
        this->age = age;
    }
    void display()
    {
        cout << "name : " << name << endl;
        cout << "age : " << age << endl;
    }
};
int main(){
    Base *b = new Base;
    b->display();
    delete b;
    return 0;
}