#include <iostream>
using namespace std;

int main() {
    int arr[] = {12, 45, 23, 67, 34};
    int smallest = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }

    cout << "Smallest = " << smallest;

    return 0;
}