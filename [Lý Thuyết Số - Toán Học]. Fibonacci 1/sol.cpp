#include <bits/stdc++.h>
#define ll long long
using namespace std;
vector<ll> v;
ll f[(int)1e6 + 1];
void fibo(){
    f[0] = 0; f[1] = 1;
    for(int i = 2; i <= (int) 1e6; i++){
        f[i] = f[i-1] + f[i-2];
        f[i] %= 1000000007;
    }
}
int main(){
    fibo();
    int n; cin >> n;
    cout << f[n-1] << endl;
    return 0;
}