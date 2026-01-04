#include <bits/stdc++.h>
#define endline "\n"
#define ld long double
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

bool stn(int n){
    string s = to_string(n);
    string t = s;
    reverse(t.begin(), t.end());
    return t == s;
}
bool check(int n){
    int ans = 0;
    for(int i = 2; i * i <= n; i++){
        if(n % i == 0){
            ans++;
            while(n % i == 0) n /= i;
        }
        if(ans >= 3) break;
    }
    if(n > 1) ans++;
    return ans >= 3;
}
int main() {
 ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int a,b; cin >> a >> b;
    bool c = false;
    for(int i = a; i <= b; i++){
        if(stn(i) && check(i)){
            cout << i << " ";
            c = true;
        }
    }
    if(!c){
        cout << -1;
    }
    return 0;
}