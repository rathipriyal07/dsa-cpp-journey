#include <iostream>
using namespace std;

int main(){
    int arr[5] = {12, 34, 65, 9 ,21};
    int start = 0;
    int end = sizeof(arr)/sizeof(arr[0]) - 1;

    while (start < end){
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }

    cout << "-----Reversed array-----";
    for(int i = 0; i < 5; i++){
        cout << arr[i]<< " ";
    }
    return 0;
}