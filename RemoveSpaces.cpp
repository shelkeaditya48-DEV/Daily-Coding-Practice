#include <iostream>
#include <string>
using namespace std;

int main() {
    string str = "hello world cpp";

    for (char ch : str) {
        if (ch != ' ') {
            cout << ch;
        }
    }

    return 0;
}