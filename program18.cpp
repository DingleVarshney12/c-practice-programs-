#include <iostream>
#include <string>
using namespace std;
template <typename T, typename U>
class Base
{
private:
    T key;
    U value;

public:
    Base(T key, U value)
    {
        this->key = key;
        this->value = value;
    }
    void display()
    {
        cout << key << " : " << value << endl;
    }
};
int main()
{
    Base<int, string> b(101, "Dingle Varshney");
    b.display();
    return 0;
}