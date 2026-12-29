#include<iostream>
using namespace std;

int main(){
    int num = 25;
    int *ptr = &num;

    *ptr = 100;
    cout << " modified num is: " << num << endl;

    return 0;

}