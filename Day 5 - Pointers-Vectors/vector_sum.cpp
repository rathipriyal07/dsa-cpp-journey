#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v;

    int n;
    cout << "enetr number of elements in vector: ";
    cin >> n;

    for (int i = 0; i < n; i++){
        int x;
        cout << "enter the element: ";
        cin >> x;

        v.push_back(x);
    }

    cout << "vector elemnets: ";

    for(int x : v){
        cout << x << " ";
    }
    cout << endl;

    int sum = 0;

    for(int i = 0; i < n; i++){
        sum = sum + v[i];
    }

    cout << "sum of element in vector: " << sum << endl;
    return 0;
}