#include <iostream>
using namespace std;

int main() {
    int n;
    // 每 2 個空瓶再借 1 個就能換一瓶，喝完剛好把空瓶還回去
    while (cin >> n)
        cout << n + n / 2 << '\n';
    return 0;
}
