#include <iostream>
using namespace std;

string normalizeString(string text) {
    if (text.empty()) {
        return "";
    }

    string result = text;

    if (result[0] >= 'a' && result[0] <= 'z') {
        result[0] = result[0] - 'a' + 'A';
    }

    for (int i = 1; i < result.length(); i++) {
        if (result[i] >= 'A' && result[i] <= 'Z') {
            result[i] = result[i] - 'A' + 'a';
        }
    }

    return result;
}

int main() {
    // Test with the provided examples
    string test1 = "AppLe";
    string test2 = "caPitaL";

    cout << "Input: " << test1 << endl;
    cout << "Output: " << normalizeString(test1) << endl;
    cout << endl;

    cout << "Input: " << test2 << endl;
    cout << "Output: " << normalizeString(test2) << endl;

    return 0;
}