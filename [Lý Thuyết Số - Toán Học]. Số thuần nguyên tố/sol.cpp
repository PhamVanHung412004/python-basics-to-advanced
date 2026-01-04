#include <bits/stdc++.h>
#define ll long long
#define endl "\n"
#define int long long 
using namespace std ;
// bool csnt( int n) {
//     int tmp = 0;
//     while (n > 0) {
//         tmp = tmp + (n % 10) ;
//         n = n/10;
//     }
//     return tmp;
// }
int giaithua(int n) {
    int tmp = 1;
    for ( int i = 1; i <= n ; i++ ){
        tmp *=i;
    }
    return tmp;
}

int c( int k, int n) {
    return giaithua(n) / ( giaithua ( n - k) * giaithua(k));
}

// signed main () {
//     ios_base::sync_with_stdio(false);cin.tie(NULL);
//     //int a,b; cin >> a >> b;
//     int n; cin >> n;
    
//     int d0 = 0, d1 = 0 , d2 = 0;
//     for ( int i = 1; i <= n ; i++ ) {
//         if ( i % 3 == 0) { 
//             d0++;
//         } else if ( i % 3 == 1) { 
//             d1++;
//         } 
//         if ( i % 3 == 2) {
//             d2++;
//         }
//     }

    
//     cout << c(3,d0) + c(3,d1) + c(3,d2) + (c(1,d1)*c(1,d2)*c(1,d0));
    
//     //cout << csnt(1111);
// }

bool nt(int n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}
bool csnt(int n){
    int sum = 0;
    while(n > 0){
        if(nt(n % 10)){
            sum += n % 10;
            n /= 10;
        }else{
            return false;
        }
    }
    if(nt(sum)){
        return true;
    }
    return false;
}
signed main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int a, b; cin >> a >> b;
    int dem = 0;
    for(int i = a; i <= b; i++){
        if(csnt(i) && nt(i)){
            ++dem;
        }
    }
    cout << dem << endl;
}