#include <iostream>
using namespace std;

class Numbers {

private:
    int a;
    int b;

public:

    Numbers() {
        a = 10;
        b = 20;
    }

    void display() {
        cout << "First number: " << a << endl;
        cout << "Second number: " << b << endl;
    }
};

int main() {

    Numbers n1;

    n1.display();

    return 0;
}