#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int m, n, q;
        cin >> m >> n >> q;
        vector<string> g(m);
        for (string &s : g) cin >> s;

        cout << m << ' ' << n << ' ' << q << '\n';
        while (q--) {
            int r, c;
            cin >> r >> c;
            int k = 0;      // 從中心往外擴 k 圈
            while (true) {
                int d = k + 1;
                if (r - d < 0 || r + d >= m || c - d < 0 || c + d >= n) break;
                bool same = true;
                for (int i = r - d; i <= r + d; i++)
                    for (int j = c - d; j <= c + d; j++)
                        if (g[i][j] != g[r][c]) same = false;
                if (!same) break;
                k++;
            }
            cout << 2 * k + 1 << '\n';
        }
    }
    return 0;
}
