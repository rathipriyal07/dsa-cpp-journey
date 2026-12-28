#include <iostream>
using namespace std;

int digit(int n){
    int sum = 0;
    while(n != 0){
        int digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    return sum;
}

int main(){
    int num;
    cout << "enter a number: ";
    cin >> num;

    cout << digit(num);
    return 0;
}