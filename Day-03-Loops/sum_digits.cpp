#include <iostream>
using namespace std;

int main(){
    int num;
    int sum = 0;

    cout << "enter number: ";
    cin >> num;

    do {
        int digit = num % 10;
        sum = sum + digit;
        num = num / 10;
    } while (num !=0 );

    cout << "sum of digits of number: " << sum;
    
    return 0;
}