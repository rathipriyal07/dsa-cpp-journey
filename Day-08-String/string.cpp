#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    cout << "enter your full name: ";
    getline(cin, name);

    cout << "My name is: " << name;
    return 0;
}