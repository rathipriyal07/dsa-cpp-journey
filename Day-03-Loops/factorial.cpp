#include <iostream>
using namespace std;

int main(){
    int num;
    int factorial = 1;
    cout << "enter a number: ";
    cin >> num;

    if (num == 0){
        cout << "Factorial is : 1";
    }
    else{
        for(int i = 1; i <= num; i++){
            factorial = factorial * i;
        }

        cout << "factorial of " << num << " is: " << factorial;
    }

    return 0;
}