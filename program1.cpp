#include <iostream>
#include <conio.h>
#include <string>
using namespace std;

class Student
{
private:
    string roll_No, phone_No, name, course, semester;
    const string college = "Raja Balwant Singh Managment Technical Campus, Agra";

public:
    Student(string roll_No, string name, string course, string semester, string phone_No)
    {
        this->roll_No = roll_No;
        this->name = name;
        this->course = course;
        this->semester = semester;
        this->phone_No = phone_No;
    }
    void display(void)
    {
        system("cls");
        cout << "\n\n\t\tSTUDENT DETAILS";
        cout << "\nStudent Name : " << name;
        cout << "\nStudent Roll No : " << roll_No;
        cout << "\nStudent Course : " << course;
        cout << "\nStudent Semester : " << semester;
        cout << "\nStudent Phone No : " << phone_No;
        cout << "\nCollege : " << college;
    }
};
int main()
{
    Student s1("2400050060038", "Dingle Varshney", "MCA(Int),", "3rd", "9456002739");
    s1.display();
    return 0;
}