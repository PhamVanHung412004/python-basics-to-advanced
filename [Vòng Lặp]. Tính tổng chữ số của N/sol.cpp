#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '/n'




signed main (){
    //float t ; cin >> t ;
//     int a[t];
//     for ( int i = 0; i < t; i++){
//         cin >> a[t];
//     }
//     int c = 0;
//     for ( int i = 0; i < sizeof(a[t]) ; i--) {
//         int b; cin >> b; 
       
//         if ( b == 2022 ) {
//             cout << "YES";
//             break;
//             c++;
//         } 
// }
//         if (c == 0){
//             cout<< "NO";
//         }
    // float sum = 0;
    // for ( float i = 1.0; i <= t; i++){
    //     float a = 1.0 /i;
        
    //     sum += a;
       
    // }
    // cout << setprecision (3) << fixed <<  sum;

    // int tmp = 0;
    // int a; cin >> a; 
    // for ( int i = 1; i <= sqrt(a); i++) {
    //     if ( a % i == 0) {
    //         tmp+= i;
    //         if ( i != a/i){
    //             tmp += (a/i);
    //         }
    //     }
    // }
    // cout << tmp;

    // int a; cin >> a; 
    // for ( int i = 1; i <= sqrt(a); i++){
    //     cout << pow(i,2) << " " ; 
    // }

    int tmp = 0;
    int n ; cin >> n;
    
    while ( n > 0) {
        
        tmp += (n%10);
        n /= 10;
    }
        
    cout << tmp;
}