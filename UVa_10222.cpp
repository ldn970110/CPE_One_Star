#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string keys = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    string line;
    while (getline(cin, line)) {
        for (char c : line) {
            size_t p = keys.find(tolower(c));
            if (p == string::npos || p < 2) cout << c;
            else cout << keys[p - 2];   // 往左兩格才是原本的字
        }
        cout << '\n';
    }
    return 0;
}
