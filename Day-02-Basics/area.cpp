#include <iostream>
#include <string>
using namespace std;

int main(){
    int len;
    int width;

    cout << "enter length: ";
    cin >> len;

    cout << "enter width: ";
    cin >> width;

    int area = (len * width);
    
    cout << "Area of the rectangle is: " << area;

    return 0;
}