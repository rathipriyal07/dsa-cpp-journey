#include <iostream>
using namespace std;

class rectangle{
    public:
    int length;
    int breadth;

    void area(int l, int b){
        length = l;
        breadth = b;
        cout << "area of rectangle: " << l * b << endl;
    }
};

int main(){
    rectangle r1;
    r1.area(4,5);

    return 0; 
}