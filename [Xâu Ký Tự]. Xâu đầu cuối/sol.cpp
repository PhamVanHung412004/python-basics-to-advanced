#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    string s; cin >> s;
    map<char, long long> mp;
    for(char c : s){
        mp[c]++;
    }
    long long d = s.length();
    for(auto it : mp){
        if(it.second > 1) d+= (it.second*(it.second-1)/2);
    }
    cout << d << endl;
    
}