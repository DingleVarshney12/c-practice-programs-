#include <iostream>
#include <string>
using namespace std;
class Animal{
    public:
        string speak(string speak){
            return speak;
        }
        void eat(){
            cout << "Eating food" << endl;
        }
};
class Cat : public Animal{
    public:
        void meow(){
            cout << speak("Meow") << endl;
        }
        void family(){
            cout << "Cat Family" << endl;
        }
};
class Kitten : public Cat{
    public:
        void display(){
            meow();
            family();
        }
};
class Dog : public Animal{
    public :
        void bark(){
            cout << speak("Bhawww") << endl;
        }
};
int main(){
    Kitten k;
    cout << "Kitten : ";
    k.display();
    cout << "Dog : ";
    Dog d;
    d.bark();

    return 0;
}
