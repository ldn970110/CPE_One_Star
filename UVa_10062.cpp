#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string line;
    bool first = true;

    while (getline(cin, line)) {
        int cnt[128] = {0};
        for (unsigned char c : line)
            if (c >= 32 && c < 128)
                cnt[c]++;

        vector<pair<int, int>> v;
        for (int i = 32; i < 128; i++)
            if (cnt[i] > 0)
                v.push_back({i, cnt[i]});

        sort(v.begin(), v.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
            if (a.second != b.second)
                return a.second < b.second;
            return a.first > b.first;
        });

        if (!first) cout << '\n';
        first = false;

        for (auto& p : v)
            cout << p.first << ' ' << p.second << '\n';
    }
    return 0;
}