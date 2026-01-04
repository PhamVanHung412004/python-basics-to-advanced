#include <bits/stdc++.h>
#define endline "\n"
#define ll long long
#define ld long double
using namespace std;

const int MOD = 1e9 + 7;
ll bcnn(ll a, ll b){
    return a / __gcd(a,b) * b;

    // a * b / gcd(a,b)
}
int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    ll x,y,z,n; cin >> x >> y >> z >> n;
    ll xyz = bcnn(bcnn(x,y),z);
    ll s = 1;
    for(int i = 1; i < n; i++){
        s *= 10;
    }
    ll result = (s + xyz - 1) / xyz * xyz;
    if(to_string(result).length() > n){
        cout << -1;
    }else{
        cout << result;
    }
}