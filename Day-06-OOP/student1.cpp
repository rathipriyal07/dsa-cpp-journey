#include <iostream>
using namespace std;

class student{
    public:
    string name;
    int age;

    student(string name, int age){
        this->name = name;
        this->age = age;
    }

    void display(){
        cout << "My name is " << name << " and I am " << age << " old.";
    }
};

int main(){
    student s1("Priyal", 20);
    s1.display();

    return 0; 
}