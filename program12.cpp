#include<iostream>

using namespace std;
class Concat{
    public: 
        void add(int a ,int b){
            int c = a + b;
            cout << "Sum : " << c << endl;
        }
        void add(string a,string b){
            string c = a + b;
            cout << "Concatinated strin: " << c << endl;
        }
        void add(int a,int b,int c){
            int d = a + b + c;
            cout << "Added Three digit : " << d << endl;
        }
};
int main(){
    Concat c;
    c.add(12, 13);
    c.add(10, 20, 30);
    c.add("Dingle", " Varshney");
    return 0;
}
