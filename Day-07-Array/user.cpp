#include <iostream>
using namespace std;

int main(){
    int number[5];
    cout << "enter array elements: " << endl;
    for (int i = 0; i < 5; i++){
        cin >> number[i];
    }

    cout << "Array is: " << endl;
    for (int i =0; i < 5; i++){
        cout << number[i] << " ";
    }

    return 0;
}