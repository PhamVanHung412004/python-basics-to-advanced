#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl "\n"

bool check(string a, string b){
    string ab = a + b;
    string ba = b + a;
    return ab > ba;
}

int main() {
    //abcdabcdA
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    int ans = 0;
    for(char c : s){
        ans += c - '0';
    }
    cout << ans;
    return 0;
}