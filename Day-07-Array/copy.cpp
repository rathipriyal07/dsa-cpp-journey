#include <iostream>
using namespace std;

int main(){
    int arr[5] = {10, 20, 30, 40, 50};
    int num[5];

    for(int i = 0; i < 5; i++){
        num[i] = arr[i];
    }

    cout << "new array num: " << endl;
    for(int i = 0; i < 5; i ++){
        cout << num[i] << " ";
    }
    return 0;
}