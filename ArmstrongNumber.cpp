#include <iostream>
using namespace std;

int main() {
    int num = 153;
    int original = num;
    int sum = 0;

    while (num > 0) {
        int digit = num % 10;
        sum += digit * digit * digit;
        num /= 10;
    }

    if (sum == original) {
        cout << "Armstrong Number";
    } else {
        cout << "Not Armstrong Number";
    }

    return 0;
}