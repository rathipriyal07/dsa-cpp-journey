#include <iostream>
using namespace std;

int main(){
    int arr[5] = {10, 23, 32, 9, 76};
    int sum = 0;

    for(int i = 0; i < 5; i++){
        sum = sum + arr[i];
    }

    cout << "Sum of array is: " << sum << endl;
    return 0;
}