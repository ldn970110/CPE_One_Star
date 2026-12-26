#include <iostream>
#include <string>
using namespace std;

int main() {
    int days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    // 2011/1/1 是星期六，所以第 1 天對到 Saturday
    string name[7] = {"Friday", "Saturday", "Sunday", "Monday",
                      "Tuesday", "Wednesday", "Thursday"};
    int T;
    cin >> T;
    while (T--) {
        int m, d;
        cin >> m >> d;
        for (int i = 1; i < m; i++) d += days[i];   // 換算成今年第幾天
        cout << name[d % 7] << '\n';
    }
    return 0;
}
