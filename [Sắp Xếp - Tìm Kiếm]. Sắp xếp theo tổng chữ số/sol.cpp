#include <bits/stdc++.h>
using namespace std;
#define int long long 
#define double long double

int total(int a){
    int tmp = 0;
    while ( a != 0){
        tmp += a%10;
        a /= 10; 
        
    }
    return tmp;
}

bool check ( int a, int b){
    if ( total(a) != total(b) ) return total(a) < total(b);
    else return a < b;
}


signed  main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n; 
    int a[n];

    for ( int i = 0; i < n; i++){
        cin >> a[i];
    }

    sort(a,a+n, check);
    for ( int i = 0; i < n; i++){
        cout << a[i] << ' ';
    }

    return 0;
    
    
    
}
// sang();
// int n; cin >> n;

// for ( int i = 2; i < mod; i++){
//     if (nt[i]) {
//         a[i] = 1;
//     }
// }

// for ( int i = 1; i < mod; i++){
//     a[i] += a[i-1];
// }

// int t; cin >> t;
// while (t--){
//     int l,r; cin >> l >> r;
//     cout << a[r] - a[l-1];
// }
// int n,m; cin >> n >> m;
// int arr[n+5][max2+5];

// for ( int i = 1; i <= n; i++){
    //     for ( int j = 1; j <= m; j++){
        //         cin >> arr[i][j];
        //     }
        // }
        // memset(prefix, 0, sizeof(prefix));
        // //prefix2D( arr,n,m);
        // for ( int i = 1; i <= n; i++){
            //     for ( int j = 1; j <= m; j++){
//         prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + arr[i][j];
//     }
// }

// for ( int i = 1; i <= n; i++){
//     for ( int j = 1; j <= m; j++){
//         cout << prefix[i][j] << ' ';
//     }
//     cout << endl;
// }

// int n,k,s; cin >> n; 
// int a[n];
// int b[n];

// for ( int i = 1; i <= n; i++){
//     cin >> a[i];
//     b[i] = a[i];
// }
// cin >> k >> s;
// a[0] = 0;
// for ( int i = 1; i <= 1; i++){
//     a[i] += a[i-1];
// }

// for ( int i = 1; i + k <= n; i++ ){
//     int total = a[i + k ] - a[i - 1];
//     if ( total == s){
//         for ( int j = i; j <= i + k; j++){
//             cout << b[j] << ' ';
//         }
//     }
// }

// int t; cin >> t;
// sang();




// for ( int i = 0; i < max_1; i++){
//     if ( nt[i]){
//         prefix[i] = 1;
//     } else {
//         prefix[i] = 0;
//     }
// }

// for ( int i = 1; i < max_1; i++){
//     prefix[i] += prefix[i-1];
// }

// while (t--){
//     int l,r; cin >> l >> r;
//     int total = prefix[r] - prefix[l-1];
//     cout << total << endl;
// }

// int t; cin >> t;
//     while ( t--){
//         int l,r; cin >> l >> r;
//         cout << a[r] - a[l-1] << endl;
//     }