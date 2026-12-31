#include <iostream>
using namespace std;

int main() {

    int arr[5] = {10, 20, 30, 40, 50};
    int largest = arr[0];

    for (int i = 0; i < 5; i++) {
        if (largest < arr[i]) {
            largest = arr[i];
        }
    }

    int second_largest;
    bool found = false;

    for (int i = 0; i < 5; i++) {

        if (arr[i] < largest) {

            if (found == false || arr[i] > second_largest) {
                second_largest = arr[i];
                found = true;
            }
        }
    }

    if (found) {
        cout << "Second largest element: " << second_largest;
    }
    else {
        cout << "No distinct second largest element exists.";
    }

    return 0;
}