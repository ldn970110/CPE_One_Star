#include <cstdio>
using namespace std;

// 從最大的單位開始拆，超過 1 kuti 的部分再用同樣方法處理
void print(long long n) {
    if (n >= 10000000) {
        print(n / 10000000);
        printf(" kuti");
        n %= 10000000;
    }
    if (n >= 100000) {
        print(n / 100000);
        printf(" lakh");
        n %= 100000;
    }
    if (n >= 1000) {
        print(n / 1000);
        printf(" hajar");
        n %= 1000;
    }
    if (n >= 100) {
        print(n / 100);
        printf(" shata");
        n %= 100;
    }
    if (n > 0) printf(" %lld", n);
}

int main() {
    long long n;
    int t = 1;
    while (scanf("%lld", &n) == 1) {
        printf("%4d.", t++);
        if (n == 0) printf(" 0");
        else print(n);
        printf("\n");
    }
    return 0;
}
