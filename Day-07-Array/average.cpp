#include <iostream>
using namespace std;

int main(){
    int arr [5]= {10, 23, 76, 9, 15};
    int average ;
    int total = 0;

    for (int i = 0; i < 5; i++){
        total = total + arr[i];
    }
    average = total / 5;
    cout << "Average of array is: " << average;
    return 0;
    
}