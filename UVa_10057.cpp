#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    while (cin >> n) {
        vector<int> a(n);
        for (int &x : a) cin >> x;
        sort(a.begin(), a.end());

        // n 是偶數時，兩個中位數之間的整數都可以當 A
        int lo = a[(n - 1) / 2], hi = a[n / 2];
        int cnt = 0;
        for (int x : a)
            if (x >= lo && x <= hi) cnt++;
        cout << lo << ' ' << cnt << ' ' << hi - lo + 1 << '\n';
    }
    return 0;
}
