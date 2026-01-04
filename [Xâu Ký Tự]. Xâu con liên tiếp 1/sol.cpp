#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool cmp(string a,string b){
 return a+b>b+a;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    string s; cin >> s;
    int cnt = 1, m = 1;
    char val = s[0];
    for(int i = 1; i < s.size(); i++){
        if(s[i-1] == s[i]){
            cnt++;
        }else cnt = 1;
        if(cnt > m || (cnt == m && s[i] > val)){
            m = cnt;
            val = s[i];
        }
    }
    for(int i = 0; i < m; i++){
        cout << val;
    }
}