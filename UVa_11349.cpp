#include <iostream>
#include <vector>
using namespace std;

int main() {
    int T;
    cin >> T;
    for (int t = 1; t <= T; t++) {
        char c;
        int n;
        cin >> c >> c >> n;     // 格式是 "N = 3"
        vector<long long> a(n * n);
        for (long long &x : a) cin >> x;

        bool ok = true;
        for (int i = 0; i < n * n; i++)
            if (a[i] < 0 || a[i] != a[n * n - 1 - i])   // 對中心對稱
                ok = false;

        cout << "Test #" << t << ": "
             << (ok ? "Symmetric." : "Non-symmetric.") << '\n';
    }
    return 0;
}
