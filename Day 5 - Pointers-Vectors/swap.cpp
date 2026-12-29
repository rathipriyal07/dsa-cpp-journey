#include <iostream>
using namespace std;

void pointer(int a, int b){
    int *p1 = &a;
    int *p2 = &b;
    int temp;

    cout << "before swap a is: " << a << " and b is: "<< b << endl;

    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    cout << "after swap a is: " << a << " and b is: "<< b << endl;
}

int main(){
    pointer(2,3);
    return 0;
}