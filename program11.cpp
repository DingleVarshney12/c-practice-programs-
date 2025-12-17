#include <iostream>
using namespace std;
class Complex {
    private :
        float real, imag;
    public:
        Complex(float real = 0,float imag = 0){
            this->real = real;
            this->imag = imag;
        }
        Complex operator+(const Complex &c){
            Complex temp; 
            temp.real = real + c.real;
            temp.imag = imag + c.imag;
            return temp;
        }
        void display(){
            cout << real << " + " << "i" << imag<< endl;
        }
};
int main(){
    Complex c1(4.5, 5.4);
    Complex c2(5.4, 4.5);
    Complex c3 = c1 + c2;
    c3.display();
    return 0;
}