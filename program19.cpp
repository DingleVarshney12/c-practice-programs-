#include <iostream>
using namespace std;
int func(int t)
{
    cout << "function : " << endl;
    return t;
}
template <typename T>
T func(T t)
{
    cout << "Template function : " << endl;
    return t;
}

int main()
{
   cout << func(10);
    return 0;
}