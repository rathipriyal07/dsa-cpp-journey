#include <iostream>
using namespace std;

int main() {
    int num;
    int sum = 0;

    do {
        cout << "Enter number: ";
        cin >> num;

        sum += num;

    } while (num != 0);

    cout << "Total sum: " << sum;

    return 0;
}