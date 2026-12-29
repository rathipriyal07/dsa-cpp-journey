#include <iostream>
using namespace std;

int main(){
    int num;
    cout << "enter value: ";
    cin >> num;

    int *ptr = &num;
    
    cout << "value of num: " << num << endl;
    cout << "address of num: " << ptr << endl;
    cout << "dereferenced value: " << *ptr;

    return 0;
}