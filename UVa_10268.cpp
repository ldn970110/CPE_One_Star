#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    long long x;
    string line;
    while (cin >> x) {
        getline(cin, line);     // 吃掉 x 後面的換行
        getline(cin, line);
        stringstream ss(line);
        vector<long long> a;
        long long v;
        while (ss >> v) a.push_back(v);

        int n = (int)a.size() - 1;      // 最高次方
        long long ans = 0;
        for (int i = 0; i < n; i++)
            ans = ans * x + a[i] * (n - i);     // 微分後的係數
        cout << ans << '\n';
    }
    return 0;
}
