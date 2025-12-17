#include <iostream>
#include <cmath>
using namespace std;
inline int square(int x)
{
    return x * x;
}
class Maths
{
    bool isPrime(int n)
    {
        if (n <= 1)
            return false;
        if (n == 2)
            return true;
        if (n % 2 == 0)
            return false;

        for (int i = 3; i <= sqrt(n); i += 2)
        {
            if (n % i == 0)
                return false;
        }
        return true;
    }

public:
    void primeNo(int x)
    {
        for (int i = 2; i <= x; i++)
        {
            if (isPrime(i))
            {
                cout << i << " ";
            }
        }
    }
    void evenNo(int x)
    {
        for (int i = 0; i <= x; i++)
        {
            if (i % 2 == 0)
            {
                cout << i << " ";
            }
        }
    }
    int reverseNo(int x)
    {
        int temp = x;
        int reverse = 0;
        while (temp != 0)
        {
            reverse = (reverse * 10) + temp % 10;
            temp = temp / 10;
        }
        return reverse;
    }
    int sqofNo(int x)
    {
        return square(x);
    }
    double divide(double a, double b)
    {
        try
        {
            if (b == 0)
            {
                throw 0.0;
            }
            else
            {
                return a / b;
            }
        }
        catch (int err)
        {
            cout << "Error : Zero can not be in denominator" << err << endl;
        }
    }
};

int main()
{
    Maths m;
    cout << m.reverseNo(1234123) << endl;
    cout << m.sqofNo(123) << endl;
    cout << m.divide(12, 10) << endl;

    return 0;
}