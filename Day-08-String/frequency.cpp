#include <iostream>
#include <string>
using namespace std;

int main(){
    string name = "Priyal Rathi";
    char n;
    int count = 0;
    cout << "enter the character you want frequency of: ";
    cin >> n;

    for(int i = 0; i < name.length(); i++){
        if(name[i] == n){
            count++;
        }
    }

    cout << "Frequency of "<< n << " is: " << count;
    return 0;
}