#include <bits/stdc++.h>
#define ll long long
using namespace std;
bool nt(ll n){
    if(n < 2) return false;
    if(n == 2 || n == 3) return true;
    if(n % 2 == 0 || n % 3 == 0) return false;
    for(ll i = 5; i * i <= n; i += 6){
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}
int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    ll n; cin >> n;
    map<ll, int> mp;
    
    while (n % 2 == 0) {
        mp[2]++;
        n /= 2;
    }
    for (ll i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            mp[i]++;
            n /= i;
        }
    }

    if (n > 1) {
        mp[n]++;
    }
    bool check = true;
    for (auto& it : mp) {
        if (!check) cout << " * ";
        check = false;
        cout << it.first << "^" << it.second;
    }
    return 0;
}