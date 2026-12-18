#include <iostream>
#include <string>
using namespace std;

bool validateClickstream(string target, string stream) {
    int i = 0;
    int j = 0;

    while (i < target.size() && j < stream.size()) {
        if (target[i] == stream[j]) {
            i++;
        }
        j++;
    }

    return i == target.size();
}

int main() {
    string target, stream;

    cin >> target >> stream;

    cout << (validateClickstream(target, stream) ? "True" : "False");

    return 0;
}
