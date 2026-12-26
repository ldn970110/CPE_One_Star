#include <iostream>
using namespace std;

int countOne(int n) {
    int c = 0;
    while (n > 0) {
        c += n % 2;
        n /= 2;
    }
    return c;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int m;
        cin >> m;
        int b1 = countOne(m);       // 當成十進位
        int b2 = 0;                 // 當成十六進位：每個位數各自轉二進位
        for (int x = m; x > 0; x /= 10) b2 += countOne(x % 10);
        cout << b1 << ' ' << b2 << '\n';
    }
    return 0;
}
