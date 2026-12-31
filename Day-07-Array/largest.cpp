#include <iostream>
using namespace std;

int main(){
    int arr [5] = {12, 34, 25, 65, 9};
    int largest = arr[0];

    for(int i = 0; i < 5; i++){
        if(largest < arr[i]){
            largest = arr[i];
        }
    }

    cout << "The largset element in array is: " << largest;
    return 0;
}