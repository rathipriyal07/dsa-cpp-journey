#include <iostream>
using namespace std;

class employee{
    public:

    employee(){
        cout << "default constructor" << endl;
    }

    ~employee(){
        cout << "destructor called" << endl;
    }
};

int main(){
    employee e1;
    cout << "inside main" << endl;

    return 0;
}