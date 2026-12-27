#include <iostream>
using namespace std;

int main(){
    int N;
    cout << "enter a num: ";
    cin >> N;

    for(int i = 1; i <= N; i++){
        for (int j =1; j <= N; j++){
            cout << "*" << " ";
        }
        cout << endl;
    }

    return 0;
}