#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl "\n"
int main() {
    //abcdabcdA
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    string tmp = "";
    string t = "";
    tmp += s[0];
    for(int i = 1; i < s.size(); i++){
        if(s[i] != s[i - 1]){
            tmp += s[i];
        }else{
            tmp = "";
            tmp += s[i];
        }
        if(tmp.size() > t.size() || (tmp.size() == t.size() && tmp > t)){
            t = tmp;
        }
    }
    cout << t;
    return 0;
}