#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    fstream file("demo.txt", ios::in | ios::out | ios::trunc);

    file << "HelloWorld";

    file.seekp(5, ios::beg);
    file << "_CPP";

    cout << "Write Pointer (tellp): " << file.tellp() << endl;

    file.seekg(0, ios::beg);

    char ch;
    cout << "Reading file: ";
    while (file.get(ch))
    {
        cout << ch;
    }

    cout << "\nRead Pointer (tellg): " << file.tellg() << endl;

    file.close();
    return 0;
}
