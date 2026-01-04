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
    string s1; getline(cin, s1);
    string s2; getline(cin, s2);

    if(s1.find(s2) != string::npos){
        cout << "YES";
    }else{
        cout << "NO";
    }
    return 0;
}