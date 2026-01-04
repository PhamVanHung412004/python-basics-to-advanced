#include <bits/stdc++.h>
#define int long long 
#define double long double
using namespace std;
const int mod = 10000001;
int a[mod];
pair <int, int > p[mod];



signed main(){
    int n, k; cin >> n >>  k;
    for ( int i = 0; i < n; i++){
        int x,y; cin >> x >> y;
        p[i] = make_pair(x,y);
    }

    sort(p,p+n);

    bool check = true;

    int i = 0;
    while ( i < n){
        if (p[i].first >= k) { 
            check = false;
            break;
        } else {
            k += p[i].second;
            i++;
        }
    }

    if (check) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}