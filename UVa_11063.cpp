#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    int n, t = 1;
    while (cin >> n) {
        vector<int> b(n);
        for (int &x : b) cin >> x;

        bool ok = b[0] >= 1;
        for (int i = 1; i < n; i++)
            if (b[i] <= b[i - 1]) ok = false;   // 必須嚴格遞增

        set<int> sums;
        for (int i = 0; i < n && ok; i++)
            for (int j = i; j < n; j++)
                if (!sums.insert(b[i] + b[j]).second)   // 和重複了
                    ok = false;

        cout << "Case #" << t++ << ": It is "
             << (ok ? "" : "not ") << "a B2-Sequence.\n\n";
    }
    return 0;
}
