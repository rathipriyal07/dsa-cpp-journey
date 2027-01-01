#include <iostream>
#include <string>
using namespace std;

int main(){
    string name = "Priyal Rathi";
    int start = 0;
    int end = name.length() - 1;
    while (start < end){
        char temp = name[start];
        name[start] = name[end];
        name[end] = temp;

        start++;
        end--;
    }

    cout << "Reversed name: " << name;
    return 0;
}