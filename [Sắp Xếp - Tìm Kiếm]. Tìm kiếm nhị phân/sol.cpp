#include <bits/stdc++.h>
#define int long long 
#define double long double

using namespace std;

bool bs(int a[], int l, int r, int x){
    while ( l <= r){
        int mid = (l+r) / 2;
        if ( a[mid] == x ){
            return true;
        } else if ( a[mid] > x){
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    return false;
}

signed main(){
    int n; cin >> n;
    int a[n];

    for ( int i = 0; i < n; i++){
        cin >> a[i];

    }
    sort(a,a+n);
    int t; cin >> t; 
    while (t--){
        int x; cin >> x;
        if (bs(a,0,n-1,x)) cout << "YES" << endl;
        else cout <<  "NO" << endl;
    }
    return 0;
}