#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string str;

    cout << "Enter text to append: ";
    getline(cin, str);

    ofstream out("Sample.txt", ios::app); // <-- append mode
    out << str << "\n";
    out.close();

    cerr << "Text appended successfully!\n";
    return 0;
}
