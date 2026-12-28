
#include <iostream>
using namespace std;

void swapValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapReference(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10;
    int y = 20;

    swapValue(x, y);

    cout << "After pass by value: " << endl;
    cout << x << " " << y << endl;

    swapReference(x, y);

    cout << "After pass by reference: " << endl;
    cout << x << " " << y << endl;

    return 0;
}
