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

signed main (){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    
    string s; cin >> s;
    string n = s;
    reverse(s.begin(),s.end());
    if ( n == s){
        cout << "YES";
    }else {
        cout << "NO";
    }

    return 0;


}