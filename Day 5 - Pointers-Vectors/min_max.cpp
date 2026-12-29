#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> number = {10, 20, 30, 40, 50};
    int min = number[0];
    int max = number[0];

    for(int i = 0; i < number.size(); i++){
        if (number [i] < min){
            min = number[i];
        } 

        if (number[i] > max){
            max = number[i];
        }
    }

    cout << "minimum number is " << min << " and maximum number is " << max << endl;
    return 0;
}