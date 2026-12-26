#include <iostream>
#include <vector>
using namespace std;

int main() {
    int T;
    cin >> T;
    for (int t = 1; t <= T; t++) {
        int cost[36];
        for (int i = 0; i < 36; i++) cin >> cost[i];

        if (t > 1) cout << '\n';
        cout << "Case " << t << ":\n";

        int q;
        cin >> q;
        while (q--) {
            long long n;
            cin >> n;
            vector<int> total(37, 0);
            int best = -1;
            for (int b = 2; b <= 36; b++) {
                long long x = n;
                do {
                    total[b] += cost[x % b];
                    x /= b;
                } while (x > 0);
                if (best == -1 || total[b] < best) best = total[b];
            }
            cout << "Cheapest base(s) for number " << n << ":";
            for (int b = 2; b <= 36; b++)
                if (total[b] == best) cout << ' ' << b;
            cout << '\n';
        }
    }
    return 0;
}
