#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main()
{

    string str;
    ifstream in;
    in.open("Sample.txt");
    getline(in, str);
    cout << str;
    return 0;
}