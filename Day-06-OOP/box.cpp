#include <iostream>
using namespace std;

class Box{
    public: 
    
    int length;
    int breadth;

    Box(int l, int b){
        length = l;
        breadth = b;
    }

    Box(const Box &b){
        length = b.length;
        breadth = b.breadth;
    }

    void display(){
        cout << "dimensions are: " << length << " " << breadth << endl;
    }
};

int main(){
    Box b1(3,6);
    Box b2(b1);

    b2.display();

    return 0; 

}