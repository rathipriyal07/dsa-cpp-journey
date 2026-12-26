#include <iostream>
#include <string>
using namespace std;

int main(){
    int s1;
    int s2;
    int s3;
    int s4;
    int s5;

    cout << "marks of subject 1: ";
    cin >> s1;

    cout << "marks of subject 2: ";
    cin >> s2;

    cout << "marks of subject 3: ";
    cin >> s3;

    cout << "marks of subject 4: ";
    cin >> s4;

    cout << "marks of subject 5: ";
    cin >> s5;

    int average = (s1 + s2 + s3 + s4 + s5)/5;

    cout << "\nAverage marks: " << average;

    return 0 ;

}