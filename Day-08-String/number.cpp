#include <iostream>
#include <string>
using namespace std;

int main(){
    string name = "Priyal Rathi";
    int u_count = 0;
    int l_count = 0;

    for(int i = 0; i < name.length(); i++){
        if(name[i] >= 'a' && name[i] <= 'z'){
            l_count++;
        }

        if(name[i] >= 'A' && name[i] <= 'Z'){
            u_count++;
        }
    }

    cout << "Number of upper case: " << u_count << endl;
    cout << "Number of lower case: " << l_count << endl;

    return 0;
}