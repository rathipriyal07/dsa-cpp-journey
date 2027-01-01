#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "Priyal Rathi";
    string result = "";

    for (int i = 0; i < name.length(); i++) {
        if (name[i] != ' ') {
            result.push_back(name[i]);
        }
    }

    cout << "String without spaces: " << result;

    return 0;
}