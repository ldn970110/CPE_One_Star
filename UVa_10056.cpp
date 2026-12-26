#include <cstdio>
#include <cmath>
using namespace std;

int main() {
    int S;
    scanf("%d", &S);
    while (S--) {
        int n, k;
        double p;
        scanf("%d %lf %d", &n, &p, &k);
        if (p < 1e-9) {             // p = 0 時分母會是 0
            printf("0.0000\n");
            continue;
        }
        double q = 1 - p;
        // 等比級數：首項 p*q^(k-1)，公比 q^n
        double ans = p * pow(q, k - 1) / (1 - pow(q, n));
        printf("%.4f\n", ans);
    }
    return 0;
}
