#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl "\n"

bool kotang(string s){
    for(int i = 1; i < s.size(); i++){
        if(s[i] - '0' > s[i - 1] - '0') return false;
    }
    return true;
}
bool kogiam(string s){
    for(int i = 1; i < s.size(); i++){
        if(s[i] - '0' < s[i - 1] - '0') return false;
    }
    return true;
}
int main() {
    //abcdabcdA
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    if(kotang(s) || kogiam(s)){
        cout << "YES";
    }else{
        cout << "NO";
    }
    return 0;
}