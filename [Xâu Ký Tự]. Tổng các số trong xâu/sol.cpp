#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl "\n"

string check(string s, string t){
    if(s.size() != t.size()){
        return (s.size() < t.size() ? t : s);
    }else{
        return (s < t ? t : s);
    }
}

int main() {
    //abcdabcdA
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    for(int i = 0; i < s.size(); i++){
        if(isalpha(s[i])){
            s[i] = ' ';
        }
        
    }
    stringstream ss(s);
    string tmp;
    ll ans = 0;
    vector<ll> v;
    while(ss >> tmp){
        while (tmp.size() > 1 && tmp[0] == '0')
        {
            tmp.erase(0,1);
        }
        v.push_back(stoll(tmp));
    }
    for(auto it : v){
        ans += it;
    }
    cout << ans;
    return 0;
}