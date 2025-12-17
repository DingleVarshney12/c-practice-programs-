#include <iostream>
#include <string>
using namespace std;
class Employee
{
private:
    static int count;
    string name, department;
    double salary;
public:
    void getData(){
        cout << "Employee Name : " << name << endl;
        cout << "Employee Department : " << department << endl;
        cout << "Employee Salary : " << salary << endl;
    }
    void putData(string name, string department,double salary){
        this->name = name;
        this->department = department;
        this->salary = salary;
        count++;
    }
    static int getCount(){
        return count;
    }
};
int Employee ::count = 0;
int main()
{
    Employee emp[5];

    for (int i = 0; i < 5;i++){
        emp[i].putData("Dingle Varshney", "IT", 10000);
    }
    for (int i = 0; i < 5; i++)
    {
        emp[i].getData();
    }
    cout << Employee::getCount() << endl;
    return 0;
}