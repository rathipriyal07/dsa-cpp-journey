#include <iostream>
using namespace std;

int area(int a){
    return a * a;
}
int area(int a, int b){
    return a * b;
}

int main(){
    cout << area(5) << endl;
    cout << area(6,5) << endl;
    
    return 0;
}