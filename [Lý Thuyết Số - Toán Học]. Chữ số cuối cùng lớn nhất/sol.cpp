#include <bits/stdc++.h>
using namespace std;
const int mod = 1e7;
bool nt[mod + 1];
vector<long long> value;
void sang(){    
    for (int i = 0; i <= mod; i++){
        nt[i] = true;
    }
    nt[0] = nt[1] = false;
    for (int i = 2; i <= sqrt(mod); i++){
        if (nt[i]){
            for (int j = i * i; j <= mod; j += i){
                nt[j] = false;
            }
        }
    }
}
int main(){
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sang();
    for (int i = 0; i <= mod; i++){
        if (nt[i]){
            value.push_back(i);
        }
    }
    int n; cin >> n;
    int cnt = 0;
    for (int i = 0; i <= value.size(); i++){
        if (value[i] >= 1 && value[i] <= n){
            string s = to_string(value[i]);
            int value1 = 0;
            for (int j = 0; j < s.size(); j++){
                value1 = max(value1,s[j] - '0');
            }
            int index = -1;
            for (int j = 0; j < s.size(); j++){
                if (value1 == s[j] - '0'){
                    index = j;
                }
            }
            if (index == s.size() - 1){
                cnt++;
                cout << value[i] << ' ';
            }
        }
    }
    cout << '\n';
    cout << cnt;

    return 0;
}