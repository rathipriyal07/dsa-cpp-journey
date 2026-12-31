#include <iostream>
using namespace std;

int main(){
    int arr[5] = {10, 20, 30, 40, 50};
    cout << "-----Printing array using cout function-----" << endl;
    cout << arr[0] << " ";
    cout << arr[1] << " ";
    cout << arr[2] << " ";
    cout << arr[3] << " ";
    cout << arr[4] << " ";
    cout << endl;

    cout << "-----Printing array using loop-----" << endl;
    for(int i = 0; i < 5; i++){
        cout << arr[i] << " ";
    }

    return 0;
}