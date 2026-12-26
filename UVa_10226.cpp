#include <iostream>
#include <iomanip>
#include <string>
#include <map>
using namespace std;

int main() {
    int T;
    string line;
    cin >> T;
    getline(cin, line);     // 吃掉數字後面的換行
    getline(cin, line);     // 吃掉空白行

    cout << fixed << setprecision(4);
    while (T--) {
        map<string, int> cnt;   // map 會自動照字母排序
        int total = 0;
        while (getline(cin, line)) {
            if (!line.empty() && line[line.size() - 1] == '\r')
                line.erase(line.size() - 1);
            if (line.empty()) break;    // 空白行 = 這組結束
            cnt[line]++;
            total++;
        }
        for (auto &p : cnt)
            cout << p.first << ' ' << p.second * 100.0 / total << '\n';
        if (T) cout << '\n';
    }
    return 0;
}
