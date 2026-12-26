#include <iostream>
#include <string>
using namespace std;

int main() {
    int fib[40] = {1, 2};
    for (int i = 2; i < 40; i++) fib[i] = fib[i - 1] + fib[i - 2];

    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        int x = n;
        string s;
        for (int i = 39; i >= 0; i--) {     // 從大的費氏數開始減
            if (x >= fib[i]) {
                x -= fib[i];
                s += '1';
            } else if (!s.empty()) {        // 前面的 0 不用印
                s += '0';
            }
        }
        if (s.empty()) s = "0";
        cout << n << " = " << s << " (fib)\n";
    }
    return 0;
}
