#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    //abcdabcdA
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    string s; getline(cin,s);
    int dem = 1;
    for(int i = 1; i < s.size(); i++){
        if(s[i] == ' ' && s[i - 1] != ' '){
            dem++;
        }
        
    }
    if(s[s.size() - 1] == ' ') dem--;
    cout << dem;
    return 0;
}