#include <bits/stdc++.h>
#include <numeric>
using namespace std;
#define int long long 
#define double long double
#define endl '\n'

// const int maxn = 1000000;
// int a[maxn + 1];

// void sang(){
//     for ( int i = 0; i <= maxn; i++){
//         a[i] = true;
//     }
//     a[0] = a[1] = false;
//     for ( int i = 2; i <= sqrt(maxn); i++){
//         if ( a[i]){
//             for ( int j = i * i; j <= maxn; j += i){
//                 a[j] = false;
//             }
//         }
//     }
// }

// void np( int n){
    

// }


// bool nt ( int n){
//     if ( n < 2) return false;
//     for ( int i = 2; i <=    sqrt(n);i++){
//         if ( n % i == 0) return false;
//     }
//     return true;
// }

// bool snt ( int n){
//     if (!nt(n)) return false;
//     string tmp = "";
//     string s = to_string(n);
//     for ( int i = 0; i < s.size() - 1; i++){
//         tmp += s[i];
//         int a = stoll(tmp);
//         if (!nt(a)) return false;
//     }
//     int b[4] = { 1,3,7,9};
//     int c;
//     int dem = 0;
//     for ( int i = 0; i < 4; i++){
//         c = n;
//         c = c * 10 + b[i];
//         if ( nt(c)) dem++;

//     }

//     if ( dem == 0) return false;

//     return true;

// }

//     // #ifndef GCD_FUNCTION
//     // #define GCD_FUNCTION
//     // int gcd(int a, int b) {
//     // return b == 0 ? a : gcd(b, a % b);
//     // }
//     // #endif

//     int gcd( int a, int b){
//         return b == 0 ? a : gcd(b, a % b);
//     }
    

signed  main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    
    int n, m ; cin >> n >> m;
    int a[n][m];

    for ( int i = 0 ; i < n; i++){
        for ( int j = 0; j < m ; j++){
            cin >> a[i][j];
            
        }
        
    }

    int total = 0;
    for ( int i = 0; i < n; i++){
        total = 0;
        for ( int j = 0; j < m; j++){
            total += a[i][j];
        }
        cout << total << ' ';

    }
    cout << endl;

    for ( int i = 0; i < m; i++){
        total = 0;
        for ( int j = 0; j < n; j++){
            total += a[j][i];
        }
        cout << total << ' ';

    }

    // set<int> se1,se2;
    // int sh = 1;
    // for ( int i = 4; sh <= 100; i+= 3){
    //     se1.insert(i);
    //     sh++;
    // }

    // int dem = 0;
    // sh = 1;
    // for ( int i = 1; sh <= 100; i+= 5){
    //     if ( se1.find(i) != se1.end()){ dem++;}
    //     sh++;
    // }

    // cout << dem;


    // int t; cin >> t;

    // while ( t--){
    //     int a; cin >> a;

    //     for ( int i = 2; i <= a/2; i++){
    //         if ( nt(i) && nt(a-i)) {
    //             cout << i << ' ' << a-i << endl;
    //         }
    //     }
    // }

    // int n,k; cin >> n >> k;
    // int a[n];
    // for ( int i = 0; i < n; i++){
    //     cin >> a[i];
    // }
    // int dem = 0;
    // int y,z;
    // for ( int i = 0; i < sqrt(n); i++){
    //     int hieu = k*2 - a[i];
    //     for ( int j = n - 1; j > i; j-- ){
    //         if ( a[j] == hieu){
    //             dem++;
    //             if ( dem == 2){ y = i + 1, z = j + 1;} 
    //         }
            
            
    //     }
        
    // }

    // cout << y << ' ' << z;                


}



// int n; cin >> n;
//     int a[n+1], b[n+1];
    
//     for ( int i = 1; i <= n; i++){
//         cin >> a[i];
//     }

//     for ( int i = 1; i <= n; i++){
//         if ( snt(a[i]) ) b[i] = 1;
//         else b[i] = 0;
//     }

//     int t; cin >> t; 
    
//     for ( int i = 0; i < t; i++){
//         int u,v; cin >> u >> v;
//         int dem = 0;
//         for ( int i = u; i <= v; i++){
//             if ( b[i] == 1) dem++;
//         }
//         cout << dem << endl;
//     }