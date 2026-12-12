#include <iostream>
using namespace std;

int main() {
    int num = 17;
    bool isPrime = true;

    if (num <= 1) {
        isPrime = false;
    }

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime) {
        cout << "Prime Number";
    } else {
        cout << "Not Prime";
    }

    return 0;
}