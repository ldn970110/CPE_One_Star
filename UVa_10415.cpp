#include <iostream>
#include <string>
#include <map>
using namespace std;

int main() {
    // 每個音要按的手指，第 i 個字元是第 i+1 根手指
    map<char, string> f;
    f['c'] = "0111001111";
    f['d'] = "0111001110";
    f['e'] = "0111001100";
    f['f'] = "0111001000";
    f['g'] = "0111000000";
    f['a'] = "0110000000";
    f['b'] = "0100000000";
    f['C'] = "0010000000";
    f['D'] = "1111001110";
    f['E'] = "1111001100";
    f['F'] = "1111001000";
    f['G'] = "1111000000";
    f['A'] = "1110000000";
    f['B'] = "1100000000";

    int T;
    string song;
    cin >> T;
    getline(cin, song);     // 吃掉換行
    while (T--) {
        getline(cin, song);     // 可能是空的，所以不能用 cin
        int cnt[10] = {0};
        string last = "0000000000";
        for (char c : song) {
            if (f.count(c) == 0) continue;
            string now = f[c];
            for (int i = 0; i < 10; i++)
                if (now[i] == '1' && last[i] == '0') cnt[i]++;  // 剛按下去才算
            last = now;
        }
        for (int i = 0; i < 10; i++) {
            if (i) cout << ' ';
            cout << cnt[i];
        }
        cout << '\n';
    }
    return 0;
}
