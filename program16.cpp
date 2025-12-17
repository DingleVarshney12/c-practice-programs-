#include <iostream>
using namespace std;
template <typename T>
class Stack
{
private:
    int size;
    T *arr;
    int tos;

public:
    Stack(int size)
    {
        this->size = size;
        arr = new T[size];
        tos = -1;
    }
    ~Stack()
    {
        delete[] arr;
    }

    void push(T data)
    {
        if (tos == size - 1)
        {
            cout << "Stack Overflow\n";
            return;
        }
        arr[++tos] = data;
    }

    T pop()
    {
        if (tos == -1)
        {
            cout << "Stack Underflow\n";
            return T();
        }
        return arr[tos--];
    }

    void display()
    {
        for (int i = tos; i >= 0; i--)
        {
            cout << arr[i] << endl;
        }
    }
};
int main()
{
    Stack<int> s(2);
    s.push(10);
    s.push(20);
    s.display();
    return 0;
}