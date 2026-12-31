#include<iostream>
using namespace std;

int main(){
    int ecount = 0;
    int ocount = 0;
    int arr[5] = {12, 34, 54, 7, 76};

    for(int i = 0; i < 5; i++){
        if(arr[i] % 2 == 0){
            ecount++;
        }
        else{
            ocount++;
        }
    }

    cout << "Even elements in array: " << ecount << endl;
    cout << "Odd elements in array: " << ocount << endl;
    return 0;
}