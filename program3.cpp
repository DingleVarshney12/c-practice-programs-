#include <iostream>
using namespace std;
class Base {
    private :
        int data;
    public : 
        void setData(int data){
            this->data = data;
        }
        void getData(void){
            cout << "Data : " << data;
        }
};
int main(){
    Base b;
    b.setData(100);
    b.getData();
    return 0;
}