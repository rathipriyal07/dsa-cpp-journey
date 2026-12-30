#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> number = {10, 20, 30, 40, 50};
    
    int start = 0;
    int end = number.size() - 1;

    while(start < end){
        int temp = number[start];
        number[start] = number[end];
        number[end] = temp;

        start++;
        end--;
    }

    cout << "reverse vector: "<< endl;
    for(int i = 0; i <= number.size() - 1; i++){
        cout << number[i] << " ";

    }

    return 0;
}