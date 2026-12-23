#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {10, 50, 30, 20, 40};
    int largest = INT_MIN;
    int second = INT_MIN;

    for (int i = 0; i < 5; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }

    if (second == INT_MIN) {
        cout << "Second largest not found";
    } else {
        cout << "Second Largest = " << second;
    }

    return 0;
}