#include <iostream>
using namespace std;

int main(){
    int arr[5] = {1, 2, 3, 2, 1};
    int r_arr[5];
    bool palindrome = false;
    int start = 0;
    int end = sizeof(arr)/sizeof(arr[0]) - 1;

    for(int i = 0; i < 5; i++){
        r_arr[i] = arr[i];
    }

    while (start < end){
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }

    for( int i = 0; i < 5; i++){
        if ( r_arr[i] == arr[i]){
            palindrome = true;;
        }
        else {
            palindrome = false;
        }
    }

    cout << "-----ARRAY-----" << endl;
    for(int i = 0; i < 5; i++){
        cout << r_arr[i] << " ";
    }

    cout << "-----Reversed Array-----" << endl;
    for(int i = 0; i < 5; i++){
        cout << arr[i] << " ";
    }

    if(palindrome == true){
        cout << "Array is palindrome" << endl;
    }
    else {
        cout << "Array is not palindrome" << endl;
    }
    return 0;
}