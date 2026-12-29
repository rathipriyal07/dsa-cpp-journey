#include <iostream>
using namespace std;

int main(){
    int a = 10;
    int &r = a;

    r = 15;
    cout << "original variable after reference: " << a ;
    return 0;

}