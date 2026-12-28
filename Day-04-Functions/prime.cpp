#include <iostream>
using namespace std;

void prime(int n){
    bool Prime = true;
    for (int i = 2; i <= n-1; i++){
        if (n % i == 0){
            Prime = false;
            break;
        }
    }

    if (Prime == true){
        cout << n << " number is prime" << endl;
    }
    else{
        cout << n <<  " number is not prime" << endl;
    }
}

int main(){
    prime(7);
    prime(6);

    return 0;
}