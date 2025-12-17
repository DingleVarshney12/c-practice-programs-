#include<iostream>
using namespace std;
class Shape{
    public:
        virtual void area() = 0;
};
class Circle: public Shape{
    private :
        float radius;
    public:
        Circle(float r){
            radius = r;
        }
        void area()override{
            cout<<"Area of Circle: "<<3.14*radius*radius<<endl;
        }
};
class Rectangle : public Shape
{
private:
    float length, width;

public:
    Rectangle(float l, float w)
    {
        this->length = l;
        this->width = w;
    }
    void area() override
    {
        cout << "Area of Rectangle: " << length * width << endl;
    }
};
int main(){
    Circle c(5.0);
    Rectangle r(4.0, 6.0);
    c.area();
    r.area();
    return 0;
}