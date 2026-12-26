#include <iostream>
using namespace std;

// 從 (0,0) 走到 (x,y) 要幾步：前面的斜線走完，再加上 x
long long step(long long x, long long y) {
    long long d = x + y;
    return d * (d + 1) / 2 + x;
}

int main() {
    int T;
    cin >> T;
    for (int t = 1; t <= T; t++) {
        long long x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        cout << "Case " << t << ": " << step(x2, y2) - step(x1, y1) << '\n';
    }
    return 0;
}
