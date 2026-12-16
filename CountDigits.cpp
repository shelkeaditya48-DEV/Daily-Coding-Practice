#include <iostream>
using namespace std;

int main() {
    int num = 12345;
    int count = 0;

    while (num > 0) {
        count++;
        num /= 10;
    }

    cout << "Total Digits = " << count;

    return 0;
}