#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    while (cin >> s && s != "0") {
        int sum = 0;
        for (char c : s) sum += c - '0';

        cout << s;
        if (sum % 9 != 0) {
            cout << " is not a multiple of 9.\n";
            continue;
        }
        int deg = 1;
        while (sum != 9) {      // 一直加到只剩 9
            int t = 0;
            for (int x = sum; x > 0; x /= 10) t += x % 10;
            sum = t;
            deg++;
        }
        cout << " is a multiple of 9 and has 9-degree " << deg << ".\n";
    }
    return 0;
}
