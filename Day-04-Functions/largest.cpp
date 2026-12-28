#include <iostream>
using namespace std;

void largest(int a, int b, int c){
    if (a >= b && a >= c){
        cout << a << " is largest.\n";
    }
    else if(b >= a && b >= c){
        cout << b << " is largest\n.";
    }
    else{
        cout << c << " is largest.";
    }
}

int main(){
    largest (9,5,10);
    return 0;
}