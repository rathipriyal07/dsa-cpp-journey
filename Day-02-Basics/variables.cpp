#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    int age;
    float marks;
    
    cout << "enter your name:";
    cin >> name;

    cout << "enter your age:";
    cin >> age;

    cout << "enter your marks:";
    cin >> marks;

    cout << "\n-------- Student Details --------\n";
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Marks: " << marks << endl;

    return 0;
}