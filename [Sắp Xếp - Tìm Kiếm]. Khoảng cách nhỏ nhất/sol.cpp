#include <bits/stdc++.h>
using namespace std;
const int mod = 200005;

int main(){
    long long n; cin >> n;
    long long a[n];
    for ( int i = 0; i < n; i++){
        cin >> a[i];

    }

    sort(a,a+n);
    long long mi = INT_MAX;
    for ( int i = 1; i < n; i++){
        mi = min(mi, (a[i]-a[i-1]));
    }
    cout << mi;
    return 0;
}