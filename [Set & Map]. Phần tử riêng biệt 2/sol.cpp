#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    set<int> a;
    vector<int> b;
    for (int i = 0; i < n; i++){
        int tt; cin >> tt;
        if (a.find(tt) == a.end()){
            cout << tt << " ";
        }
        a.insert(tt);
    }

    return 0;
}