#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    fstream file("demo.txt", ios::in | ios::out | ios::trunc);

    file << "HelloWorld";

    // Move write pointer (seekp) to 5th position
    file.seekp(5, ios::beg);
    file << "_CPP";

    // Show current put pointer position
    cout << "Write Pointer (tellp): " << file.tellp() << endl;

    // Move get pointer (seekg) to beginning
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
