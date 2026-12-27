#include <iostream>
using namespace std;

int main(){
    int num;
    int count = 0;

    cout << "enter a number: ";
    cin >> num;

    while (num != 0){
        num = num / 10;
        count++ ;
    }

    cout << "total digits: " << count;

    return 0;
}