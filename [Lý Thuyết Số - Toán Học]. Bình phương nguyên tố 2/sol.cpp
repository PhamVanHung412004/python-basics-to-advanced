#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool sodep(int n){
    for(int i = 2; i <= sqrt(n); i++){
        if(n % i == 0){
            int cnt = 0;
            while(n % i == 0){
                n /= i;
                cnt++;
            }
            if(cnt < 2) return false;
        }
    }
    if(n > 1) return false;
    return true;
}
int main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int a,b; cin >> a >> b;
    for(int i = a; i <= b; i++){
        if(sodep(i)){
            cout << i << " ";
        }
    }
    return 0;
}