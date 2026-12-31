#include <iostream>
using namespace std;

int main(){
    int arr[5] = {10, 5, 4, 7, 8};
    int target;
    int index; 
    bool found = false;
    cout << "which number you wnat to find in array: ";
    cin >> target;

    for(int i = 0; i < 5; i++){
        if(arr[i] == target){
            found = true;
            index = i;
        }
    }
    
    if (found == true){
        cout << "Number found at index " << index;
    }
    else{
        cout << "number not found in array.";
    }
    return 0;
}