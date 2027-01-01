#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    cout << "enter you name: ";
    getline(cin, name);

    cout << "length of the string name is: " << name.length();
    return 0;
}