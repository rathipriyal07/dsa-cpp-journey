#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v;

    int n;
    cout << "enter the numbers you want in vector: ";
    cin >> n;

    for(int i = 0; i < n; i++){
        int x;
        cout << "enter vector value: ";
        cin >> x;

        v.push_back(x);
    }

    cout << "vector elements: ";

    for(int x : v){
        cout << x << " ";
    }

    cout << endl;
}