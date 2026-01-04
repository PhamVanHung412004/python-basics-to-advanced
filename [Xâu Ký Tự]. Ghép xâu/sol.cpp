#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl "\n"

bool check(string a, string b){
    string ab = a + b;
    string ba = b + a;
    return ab > ba;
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
    vector<string> v;
    while(ss >> tmp){
        while (tmp.size() > 1 && tmp[0] == '0')
        {
            tmp.erase(0,1);
        }
        v.push_back(tmp);
    }
    sort(v.begin(), v.end(), check);
    for(auto it : v){
        cout << it;
    }
    return 0;
}