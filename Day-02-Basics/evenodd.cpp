#include <iostream>
#include <string>
using namespace std;

int main(){
    int num;

    cout << "enter a integer: ";
    cin >> num;

    if(num % 2 == 0){
        cout << "number " << num << " is even";
    }
    else{
        cout << "number " << num << " is odd";
    }
    return 0;
}