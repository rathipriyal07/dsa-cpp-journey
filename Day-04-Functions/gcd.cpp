#include <iostream>
using namespace std;

int gcd(int a, int b){
    int result ;
    int smaller = (a < b) ? a : b;

    for (int i = 1; i <= smaller; i++){
        if(a % i == 0 && b % i == 0){
            result = i;
        }
    }
    return result;
}

int main(){
    int n1;
    int n2;

    cout << "enter 1st number: ";
    cin >> n1;

    cout << "enter 2nd number: ";
    cin >> n2;

    cout << gcd(n1,n2);
    return 0;
}