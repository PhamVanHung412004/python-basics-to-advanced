#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl "\n"

bool check(int n){
    if(n < 2) return false;
    for(int i = 2; i <= sqrt(n); i++){
        if(n % i == 0) return false;
    }
    return true;
}

int main() {
    //abcdabcdA
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    int cnt = 0;
    int tong = 0;
    for(char c : s){
        if(check(c - '0')){
            cnt++;
        }
        tong += c - '0';
    }
    if(cnt == s.size() && check(tong)){
        cout << "YES";
    }else{
        cout << "NO";
    }
    return 0;
}