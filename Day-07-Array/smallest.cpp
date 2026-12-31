#include <iostream>
using namespace std;

int main(){
    int arr [5] = {12, 34, 25, 65, 9};
    int small = arr[0];

    for(int i = 0; i < 5; i++){
        if(small > arr[i]){
            small = arr[i];
        }
    }

    cout << "The smallest element in array is: " << small;
    return 0;
}