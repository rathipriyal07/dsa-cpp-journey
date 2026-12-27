#include <iostream>
using namespace std;

int main(){
    int num;
    cout << "enter a number: ";
    cin >> num;
    int sum = 0;

    for (int i = 0; i <= num; i++){
        sum = sum + i;
    }

    cout << "Sum of N naturak numbers: " << sum ;

    return 0;
}