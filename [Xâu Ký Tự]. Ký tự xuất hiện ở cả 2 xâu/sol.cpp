#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    //abcdabcdA
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    string s1; cin >> s1;
    string s2; cin >> s2;
    map<char,int> mp;
    for(char c : s1){
        mp[c] = 1;
    } 
    for(char c : s2){
        if(mp[c] == 1) mp[c] = 2;

    } 
    for(auto it : mp){
        if(it.second == 1){
            cout << it.first;
        }
    }
    cout << endl;
    for(auto it : mp){
        if(it.second == 0){
            cout << it.first;
        }
    }
    return 0;
}