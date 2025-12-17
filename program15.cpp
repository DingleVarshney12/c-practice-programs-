#include <iostream>
using namespace std;
template <typename T>
T maximum(T a,T b){
    return (a > b) ? a : b;
}
int main(){
    cout << "Max of 10 and 20 is : " << maximum(10, 20) << endl;
    cout <<"Max of 10.3 and 20.2 is : " << maximum(10.3, 20.2) << endl;
    cout << "Max of A and B is : " << maximum('A', 'B') << endl;
    cout << "Max of A and 9 is : " << maximum('A', '9') << endl;
    return 0;
}