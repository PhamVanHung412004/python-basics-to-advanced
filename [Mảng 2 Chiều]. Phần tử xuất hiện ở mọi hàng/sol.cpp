#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define fi first
#define se second
const int mod = 1000000007;

int main(){
 ios::sync_with_stdio(false);
 cin.tie(nullptr);

    int n; cin >> n;
    int a[n][n];
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> a[i][j];
        }
    }
    map<int,int> mp;
    for (int i = 0; i < n; i++) {
        unordered_set<int> seen; // tránh trùng trong cùng hàng
        for (int j = 0; j < n; j++) {
            if (!seen.count(a[i][j])) {
                mp[a[i][j]]++;
                seen.insert(a[i][j]);
            }
        }
    }
    int kt = 0;
    for(auto it : mp){
        if(it.second == n){
            cout << it.first << " ";
            kt = 1;
        }
    }
    if(kt == 0) cout << "NOT FOUND\n";
 return 0;
}