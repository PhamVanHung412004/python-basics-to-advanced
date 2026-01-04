#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl "\n"

int main() {
    //abcdabcdA
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    if(s[s.size() - 1] % 2 != 0){
        cout << "NO";
    }
    else{
        ll tong = 0;
        for(char c : s){
            tong += c - '0';
        }
        if(tong % 3 == 0){
            cout << "YES";
        }else{
            cout << "NO";
        }
    }
    return 0;
}