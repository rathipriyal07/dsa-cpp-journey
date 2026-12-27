#include <iostream>
using namespace std;

int main(){
    int num;
    int reversed = 0;
    cout << "enter a number: ";
    cin >> num;

    int temp = num;
    while(num != 0){
        int digit = num % 10;
        reversed = reversed * 10 + digit;
        num = num / 10;
    }

    if (temp == reversed){
        cout << "number is palidrone";
    }
    else {
        cout << "number is not palidrone";
    }

    return 0;
}