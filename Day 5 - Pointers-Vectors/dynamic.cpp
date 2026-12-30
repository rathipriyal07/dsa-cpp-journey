#include <iostream>
using namespace std;

int main(){
    int *a = new int;
    *a = 100;

    cout << *a << endl;

    delete a;
    a = nullptr;

    return 0;

}