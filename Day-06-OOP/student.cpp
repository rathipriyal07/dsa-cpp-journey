#include <iostream>
using namespace std;

class student{
    public:

    string name;
    int roll;
    int marks;

    student(string n, int r, int m){
        name = n;
        roll = r;
        marks = m;
    }

    void display(){
        cout << "Name: " << name << endl;
        cout << "Roll number: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main(){
    student s1("Priyal", 12, 85);
    student s2("Vanee", 15, 78);

    s1.display();
    s2.display();

    return 0;
}
