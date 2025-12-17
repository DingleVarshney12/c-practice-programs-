#include <iostream>
using namespace std;
template <class T>
void swap_Data(T &a, T &b)
{
    T temp;
    temp = b;
    b = a;
    a = temp;
}

int main()
{
    int a = 10;
    int b = 20;
    cout << "Before Swapping : " << endl;
    cout << a << "," << b << endl;
    swap_Data(a, b);
    cout << "After Swapping : " << endl;
    cout << a << "," << b << endl;
    return 0;
}
