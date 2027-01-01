#include <iostream>
#include <string>
using namespace std;

int main() {
    string str = "hello";

    for (int i = 0; i < str.length(); i++) {
        bool visited = false;

        for (int j = 0; j < i; j++) {
            if (str[i] == str[j]) {
                visited = true;
                break;
            }
        }

        if (!visited) {
            int count = 0;

            for (int j = 0; j < str.length(); j++) {
                if (str[i] == str[j]) {
                    count++;
                }
            }

            cout << str[i] << " = " << count << endl;
        }
    }

    return 0;
}