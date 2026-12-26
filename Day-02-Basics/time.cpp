#include <iostream>
#include <string>
using namespace std;

int main(){
    int seconds;
    cout << "enter seconds: ";
    cin >> seconds;

    cout << "Entered Seconds: " << seconds << endl;

    int hour = seconds / 3600;
    int remaining_seconds = seconds % 3600;
    int min = remaining_seconds / 60;
    int r_sec = remaining_seconds % 60;

    cout << "Hours: " << hour << endl;
    cout << "Minutes: " << min << endl;
    cout << "Seconds: " << r_sec;

    return 0;

}