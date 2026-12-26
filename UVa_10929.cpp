#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    while (cin >> s && s != "0"){
        int r = 0;
        for (char c : s)
            r = (r * 10 + (c - '0')) % 11;

        cout << s << (r == 0 ? " is a multiple of 11.\n" : " is not a multiple of 11.\n");
    }
    return 0;
}