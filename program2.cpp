#include<iostream>
using namespace std;
class Shape{
    public:
        virtual double area() = 0;
};
class Rectangle : public Shape{
    double l, w;
public:
    Rectangle(double l, double w)
    {
        this->l = l;
        this->w = w;
    }
    double area() override{
        return l * w;
    }
};
int main(){
    double l, w;
    cout << "Enter Rectangle Length and Width : ";
    cin >> l >> w;
    Rectangle r(l, w);
    cout << "Area of Rectangle : "<< r.area();
    return 0;
}