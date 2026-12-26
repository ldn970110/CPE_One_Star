#include <iostream>
using namespace std;

int main() {
    long long a, b;     // 數字會到 2^32，int 放不下
    while (cin >> a >> b) {
        cout << (a > b ? a - b : b - a) << '\n';
    }
    return 0;
}
