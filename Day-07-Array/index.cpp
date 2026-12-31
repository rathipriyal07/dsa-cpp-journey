#include <iostream>
using namespace std;

int main(){
    int arr[5] = {10, 20, 30, 40, 50};
    int e_sum = 0;
    int o_sum = 0;

    for(int i = 0; i < 5; i = i + 2){
        e_sum = e_sum + arr[i];
    }

    for(int i = 1; i < 5; i = i + 2){
        o_sum =o_sum + arr[i];
    }

    cout << "Sum of elements on even indexes: "<< e_sum << endl;
    cout << "Sum of elements on odd indexes: "<< o_sum << endl;
    return 0;
}