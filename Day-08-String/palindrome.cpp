#include <iostream>
#include <string> 
using namespace std;

int main(){
    string name = "maam";
    int start = 0;
    int end = name.length() - 1;
    bool palindrome = false;

    for(int i = 0; i < name.length(); i++){
        if (name[start] == name[end]){
            palindrome = true;
            start++;
            end--;
        }
    }
    if (palindrome == true){
        cout << "string is palindrome.";
    }
    else{
        cout << "string is not palindrome";
    }

    return 0;
}