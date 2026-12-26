#include <iostream>
#include <string>
using namespace std;

int main(){
    int num1;
    int num2;

    cout << "enter number 1: ";
    cin >> num1;

    cout << "enter number 2: ";
    cin >> num2;

    cout << "\n-------Numbers before-------\n";
    cout << "number 1: " << num1 << ", number 2: " << num2;

    int temp = num1;
    num1 = num2;
    num2 = temp;

    cout << "\n-------Numbers after swap-------\n";
    cout << "number 1: " << num1 << ", number 2: " << num2;

    return 0;
}