#include <iostream>
using namespace std;

class Employee{
    public:

    string name;
    int salary;

    void display(){
        cout << "employee name: " << name << endl;
        cout << "employee salary: " << salary << endl;
    }
};

int main(){
    Employee e1;

    e1.name = "Priyal";
    e1.salary = 1200000;

    e1.display();
    return 0;
}