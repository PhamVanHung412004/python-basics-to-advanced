#include <bits/stdc++.h>
using namespace std;
#define int long long 
#define double long double
#define endl '\n'




signed  main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    string s1,s2;

    getline(cin,s1);
    getline(cin,s2);

    set<string> se1;
    set<string> se2;
    for ( char &c : s1) c = tolower(c);
    for ( char &c : s2) c = tolower(c);
    stringstream ss1(s1), ss2(s2);
    string tmp1, tmp2;
    
    while ( ss1 >> tmp1){
        se1.insert(tmp1);
    }
    
    
    while ( ss2 >> tmp2){
        se2.insert(tmp2);
    }

   
    
    

    for ( auto it : se1){

        if ( se2.find(it) == se2.end()) cout << it << ' ';

    }


    }