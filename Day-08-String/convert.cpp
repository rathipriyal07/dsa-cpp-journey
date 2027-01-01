#include <iostream>
#include <string>
using namespace std;

int main(){
    string name = "Priyal Rathi";
    for (int i = 0; i < name.length(); i++){
        if(name[i] >= 'a' && name[i] <= 'z'){
        name[i] = toupper(name[i]);
        }
    }

    cout << name << endl;
    return 0;
}