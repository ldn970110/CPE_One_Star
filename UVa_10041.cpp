#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    for(int i = 0; i < n; i++){
        int r;
        cin >> r;
        vector<int> s(r);
        for (int &x : s) cin >> x;
        sort(s.begin(), s.end());
        int mid = s[r / 2];
        int sum = 0;
        for (int x : s) sum += abs(x - mid);
        cout << sum << '\n';
    }
}