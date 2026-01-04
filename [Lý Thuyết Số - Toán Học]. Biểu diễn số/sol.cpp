#include <bits/stdc++.h>
#define endline "\n"
#define ld long double
#define ll long long
using namespace std;

const int MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    for(int y = 0; y <= n / 111; y++){
        int x = (n - 111 * y) / 11;
        if(x >= 0 && 11 * x + 111 * y == n){
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}