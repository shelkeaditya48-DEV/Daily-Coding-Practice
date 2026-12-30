#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string str = "hello world";

    for (char &ch : str) {
        ch = toupper(static_cast<unsigned char>(ch));
    }

    cout << str;

    return 0;
}