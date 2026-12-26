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

    int sum = num1 + num2;
    int sub = num1 - num2;
    int division = num1 / num2;
    int multi = num1 * num2;

    cout << "sum of the number: " << sum << endl;
    cout << "subtraction of the number: " << sub << endl;
    cout << "division of the number: " << division << endl;
    cout << "multiplication of the number: " << multi;

    return 0;
}