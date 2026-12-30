#include <iostream>
using namespace std;

class Car {
    public :
    
    string brand;
    string model;
    int price;

    void display(){
        cout << "brand name: " << brand << endl;
        cout << "model name: " << model << endl;
        cout << "price of the car: " << price << endl;
    }
};

int main(){
    Car c1;

    c1.brand = "XYZ";
    c1.model = "VBN";
    c1.price = 1200000;

    c1.display();
    return 0;
}