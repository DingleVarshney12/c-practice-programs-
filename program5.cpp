#include <iostream>
#include <string>
using namespace std;
class BankAccount{
    private:
        double balance;
        string holderName,password;
    public:
        BankAccount(string holderName, string password){
            this->holderName = holderName;
            this->password = password;
            balance = 0.0;
        }
        void deposit(double amount){
            balance += amount;
            cout << "Amount Deposit Successfully ..."<<endl;
            cout << "Your Balance : " << balance << endl;
        }
        void withdraw(double amount)
        {
            balance -= amount;
            cout << "Amount Withdraw Successfully ..." << endl;
            cout << "Your Balance : " << balance << endl;
        }
        ~BankAccount(){
            cout << "Holder Name :" << holderName << endl;
            cout << "Password:" << password << endl;
            cout << "Bank Account is closed Now ..."<<endl;
        }
};
int main(){
    BankAccount a("Dingle Varshney", "1234");
    a.deposit(100000);
    a.withdraw(1000);
    a.withdraw(1234);
    return 0;
}