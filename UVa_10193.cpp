#include <iostream>
#include <string>
using namespace std;

int toInt(const string &s) {
    int n = 0;
    for (char c : s) n = n * 2 + (c - '0');
    return n;
}

int gcd(int a, int b) {
    return b == 0 ? a : gcd(b, a % b);
}

int main() {
    int T;
    cin >> T;
    for (int t = 1; t <= T; t++) {
        string a, b;
        cin >> a >> b;
        cout << "Pair #" << t << ": ";
        // 有大於 1 的公因數，就找得到共同的 L
        if (gcd(toInt(a), toInt(b)) > 1)
            cout << "All you need is love!\n";
        else
            cout << "Love is not all you need!\n";
    }
    return 0;
}
