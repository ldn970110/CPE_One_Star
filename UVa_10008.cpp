#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    int cnt[26] = {0};
    int lines = 0;
    char c;
    while (cin.get(c)) {
        if (c == '\n') {
            lines++;
            if (lines > n) break;
        } else if (c >= 'a' && c <= 'z') {
            cnt[c - 'a']++;
        } else if (c >= 'A' && c <= 'Z') {
            cnt[c - 'A']++;
        }
    }

    for (int round = 0; round < 26; round++) {
        int best = -1;
        for (int i = 0; i < 26; i++)
            if (cnt[i] > 0 && (best == -1 || cnt[i] > cnt[best]))
                best = i;
        if (best == -1) break;
        cout << char('A' + best) << ' ' << cnt[best] << '\n';
        cnt[best] = 0;
    }
    return 0;
}