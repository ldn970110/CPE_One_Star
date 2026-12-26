#include <iostream>
#include <vector>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n, p;
        cin >> n >> p;
        vector<bool> off(n + 1, false);
        for (int i = 0; i < p; i++) {
            int h;
            cin >> h;
            for (int d = h; d <= n; d += h) off[d] = true;
        }
        int cnt = 0;
        for (int d = 1; d <= n; d++)
            // 第 1 天是星期日，所以 6 是星期五、0 是星期六，不算罷工
            if (off[d] && d % 7 != 6 && d % 7 != 0) cnt++;
        cout << cnt << '\n';
    }
    return 0;
}
