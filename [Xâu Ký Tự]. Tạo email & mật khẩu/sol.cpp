#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl "\n"

bool check(string a, string b){
    return a.size() < b.size();
}
int main() {
    //abcdabcdA
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    cin.ignore();
    while(n--){
        string s; getline(cin, s);
        stringstream ss(s);
        string tmp;
        vector<string> v;
        while(ss >> tmp){
            for(char &c : tmp){
                if(isalpha(c)){
                    c = tolower(c);
                }
            }
            v.push_back(tmp);
        }
        cout << v[v.size() - 2];
        for(int i = 0; i < v.size() - 2; i++){
            cout << v[i][0];
        }
        cout << "@xyz.edu.vn" << endl;
        string s2 = v[v.size() - 1];
        if(s2[0] == '0') s2.erase(0,1);
        if(s2[s2.find('/') + 1] == '0') s2.erase(s2.find('/') + 1, 1);
        while(s2.find('/') != string::npos) s2.erase(s2.find('/'),1);
        cout << s2 << endl;
    }
    return 0;
}