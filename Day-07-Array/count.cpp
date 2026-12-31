#include <iostream>
using namespace std;

int main(){
    int arr[5] = {2, 5, 5, 1, 1};
    int count = 0;
    int num;

    cout << "which number count you want to know: ";
    cin >> num;

    for(int i = 0; i < 5; i++){
        if(arr[i] == num){
            count++ ;
        }
    }

    cout << "Number of times " << num << " comes in array : " << count;
    return 0;
}