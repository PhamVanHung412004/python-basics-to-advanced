#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    //abcdabcdA
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    set<int> se;
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    for(char c : s){
        se.insert(c);
    }
    if(se.size() == 26){
        cout << "YES";
    }else{
        cout << "NO";
    }
    return 0;
}