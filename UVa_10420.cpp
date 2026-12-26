#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    map<string, int> cnt;
    string country, rest;

    for (int i = 0; i < n; i++) {
        cin >> country;
        getline(cin, rest);
        cnt[country]++;
    }

    for (auto &p : cnt)
        cout << p.first << ' ' << p.second << '\n';

    return 0;
}