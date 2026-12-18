#include <iostream>
#include <string>
using namespace std;

bool isDirection(char ch) {
    return ch == 'N' || ch == 'S' || ch == 'E' || ch == 'W';
}

bool validDronePath(string log) {
    int left = 0;
    int right = log.size() - 1;

    while (left < right) {
        while (left < right && !isDirection(log[left])) {
            left++;
        }

        while (left < right && !isDirection(log[right])) {
            right--;
        }

        if (left < right) {
            if (log[left] != log[right]) {
                return false;
            }

            left++;
            right--;
        }
    }

    return true;
}

int main() {
    string log;
    getline(cin, log);

    cout << (validDronePath(log) ? "True" : "False");

    return 0;
}
