#include <iostream>
#include <string>
using namespace std;

int main() {
    int maxX, maxY;
    cin >> maxX >> maxY;

    // 順時針:北、東、南、西
    const string dirs = "NESW";
    const int dx[4] = {0, 1, 0, -1};
    const int dy[4] = {1, 0, -1, 0};

    bool scent[55][55] = {};

    int x, y;
    char c;
    string cmd;
    while (cin >> x >> y >> c >> cmd) {
        int d = dirs.find(c);
        bool lost = false;

        for (char op : cmd) {
            if (op == 'R') {
                d = (d + 1) % 4;
            } else if (op == 'L') {
                d = (d + 3) % 4;
            } else {  // 'F'
                int nx = x + dx[d];
                int ny = y + dy[d];
                if (nx < 0 || nx > maxX || ny < 0 || ny > maxY) {
                    if (scent[x][y]) continue;
                    scent[x][y] = true;
                    lost = true;
                    break;
                }
                x = nx;
                y = ny;
            }
        }

        cout << x << ' ' << y << ' ' << dirs[d];
        if (lost) cout << " LOST";
        cout << '\n';
    }
    return 0;
}