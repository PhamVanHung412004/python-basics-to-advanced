#include <bits/stdc++.h>
using namespace std;
const int mod = 101;
long long a[mod][mod];
long long dp[mod][mod];
int main(){
    int n, m; cin >> n >> m;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            cin >> a[i][j];
        }
    }
    for (int j = 2; j <= m; j++){
        a[1][j] += a[1][j - 1];
    }

    for (int i = 2; i <= n; i++){
        a[i][1] += a[i - 1][1];
    }

    for (int i = 2; i <= n; i++){
        for (int j = 2; j <= m; j++){
            long long tmp = max(a[i - 1][j],a[i][j - 1]);
            tmp += a[i][j];
            a[i][j] = tmp;
        }
    }

    cout << a[n][m];

    return 0;
}