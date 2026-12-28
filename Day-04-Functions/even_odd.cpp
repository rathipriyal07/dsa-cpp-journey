#include <iostream>
using namespace std;

void even_odd(int n){
    if (n % 2 == 0){
        cout << n << " is even\n.";
    }
    else {
        cout << n << " is odd\n.";
    }
}

int main(){
    even_odd(6);
    even_odd(3);

    return 0;
}