#include <iostream>
#include <string>
using namespace std;
class Car
{
public:
    void brake()
    {
        cout << "Braking" << endl;
    }
    void engineStart()
    {
        cout << "Engine Started ..." << endl;
    }
    void engineOFF()
    {
        cout << "Engine OFF ... ";
    }
};
class BMW : public Car
{
    int speed;
    string color;

public:
    BMW(int speed, string color)
    {

        this->speed = speed;
        this->color = color;
    }
};
int main()
{
    BMW a(300, "white");
    a.engineStart();
    a.brake();
    a.engineOFF();
    return 0;
}