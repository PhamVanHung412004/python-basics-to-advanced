#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

int giaithua( int n){
    int tmp = 1;
    for ( int i = 1; i <= n; i++){
        tmp*= 1;
    }
    return tmp;
}


bool chinhphuong ( int n) {
    int a = (int)sqrt(n);
    if ( a*a == n) { 
        return true;
    } else {
        return false;
    }
}



bool thuannghich(int n) {
    int tmp = 0;int m = n;
    while ( n != 0) {
        tmp = tmp*10 + n%10;
        n /= 10;
    }
    if ( tmp == m) {
        return true;
    } else {
        return false;
    }
    
}

bool nt(int a) {
  
    if (a < 2) return false;
    for ( int i = 2; i <= (int)sqrt(a) ; i++) {
        if ( a % i == 0) return false;
    }
    return true;

} 


bool check(string a, string b){
    // if ( a.size() != b.size() ) return a.size() < b.size();
    // return a < b;
    return a.size() < b.size();
}

bool tn(string a){
    string tmp = a;
    reverse (a.begin(), a.end());
    if ( tmp == a) return true;
    return false;
}


int csnt(int n) {
    int tmp = 0;
    while ( n != 0) {
        if ( nt(n%10)) {
            tmp += n%10;
            n /=10;
        }else { 
            return false;
        }
        
    }



    if ( nt(tmp) ){
        return true;
    }
    return false;

}

void chuyen( string &s){
    for ( char &c : s){
        c = toupper(c);
    }
}
signed main (){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    string s; getline (cin,s);
    //string s2; cin >> s2;
    stringstream ss (s);
    string tmp ;
    vector <string> v;

    while ( ss >> tmp){
        for ( char &c : tmp){
        c = tolower(c);
        }
        tmp[0] = toupper(tmp[0]);
        v.push_back(tmp);
    }
    int z = 0;
    chuyen( v[v.size() - 1]);
    for ( auto it : v){
        cout << it ;
        if ( z == v.size() - 2){
            cout << ",";
        }
        cout << ' ';
        z++;
    }
    
    cout << endl;

    cout << v.back() << "," << ' ';
    for ( int i = 0; i < v.size() - 1; i++){
        cout << v[i] << ' ';
    }  

    

}