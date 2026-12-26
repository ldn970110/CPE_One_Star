#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int m;

bool cmp(int a, int b) {
    if (a % m != b % m) return a % m < b % m;
    bool oddA = a % 2 != 0, oddB = b % 2 != 0;
    if (oddA != oddB) return oddA;      // 一奇一偶：奇數在前
    if (oddA) return a > b;             // 都是奇數：大的在前
    return a < b;                       // 都是偶數：小的在前
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    while (cin >> n >> m) {
        cout << n << ' ' << m << '\n';
        if (n == 0 && m == 0) break;
        vector<int> a(n);
        for (int &x : a) cin >> x;
        sort(a.begin(), a.end(), cmp);
        for (int x : a) cout << x << '\n';
    }
    return 0;
}
