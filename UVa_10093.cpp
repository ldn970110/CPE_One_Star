#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int value(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    if (c >= 'a' && c <= 'z') return c - 'a' + 36;
    return -1;      // 正負號之類的不算
}

int main() {
    string s;
    while (cin >> s) {
        int sum = 0, big = 1;
        for (char c : s) {
            int v = value(c);
            if (v < 0) continue;
            sum += v;
            big = max(big, v);
        }
        // N 進位的數能被 N-1 整除 <=> 各位數字和能被 N-1 整除
        int n = big + 1;
        while (n <= 62 && sum % (n - 1) != 0) n++;

        if (n <= 62) cout << n << '\n';
        else cout << "such number is impossible!\n";
    }
    return 0;
}
