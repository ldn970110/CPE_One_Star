#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long n, m;
    while (cin >> n >> m) {
        vector<long long> a;
        bool ok = (n >= 2 && m >= 2);   // m 是 0 或 1 會除不完
        if (ok) {
            a.push_back(n);
            while (n > 1 && n % m == 0) {
                n /= m;
                a.push_back(n);
            }
            if (n != 1) ok = false;
        }

        if (!ok) {
            cout << "Boring!\n";
        } else {
            for (size_t i = 0; i < a.size(); i++) {
                if (i) cout << ' ';
                cout << a[i];
            }
            cout << '\n';
        }
    }
    return 0;
}
