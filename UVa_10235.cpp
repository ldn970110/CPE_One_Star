#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1000000;
bool notPrime[MAXN];    // true 代表不是質數

void sieve() {
    notPrime[0] = notPrime[1] = true;
    for (int i = 2; (long long)i * i < MAXN; i++) {
        if (!notPrime[i]) {
            for (int j = i * i; j < MAXN; j += i)
                notPrime[j] = true;
        }
    }
}

int reverseNum(int n) {
    int r = 0;
    while (n > 0) {
        r = r * 10 + n % 10;
        n /= 10;
    }
    return r;
}

int main(){
    sieve();
    int n;
    while(cin >> n){
        int r = reverseNum(n);
        if (notPrime[n])
            cout << n << " is not prime.\n";
        else if (r != n && !notPrime[r])    // 反過來也是質數，而且不是同一個數
            cout << n << " is emirp.\n";
        else
            cout << n << " is prime.\n";
    }

    return 0;
}
