#include <cstdio>
#include <cmath>
#include <cstring>
using namespace std;

int main() {
    const double PI = acos(-1.0);
    double s, a;
    char unit[10];
    while (scanf("%lf %lf %9s", &s, &a, unit) == 3) {
        double r = 6440 + s;                        // 地球半徑 + 高度
        if (strcmp(unit, "min") == 0) a /= 60;      // 分換成度
        a = fmod(a, 360);                           // 超過一圈的部分去掉
        if (a > 180) a = 360 - a;                   // 取比較短的那邊
        double rad = a * PI / 180;
        printf("%.6f %.6f\n", r * rad, 2 * r * sin(rad / 2));
    }
    return 0;
}
