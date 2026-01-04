#include <bits/stdc++.h>
using namespace std;
#define int long long 
#define double long double
#define endl '\n'
// bool nt( int n){
//     if ( n < 2 ) return false;
//     for ( int i = 2; i <= (int)sqrt(n); i++){
//         if ( n % i == 0) return false;
//     }
//     return true;
// }

// bool bs( int a[], int l , int r, int x){
//     while ( l <= r) {
//         int m = ( l + r) /2;
//         if ( a[m] == x){
//             return true;
//         } else if ( a[m] > x){
//             r = m - 1;
//         } else {
//             l = m + 1;
//         }
//     }
//     return false;
// }



signed  main(){
    
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    
    string s; cin >> s;

    string tmp = "python";

    int pos = 0;

    for ( char c : s){
        if ( c == tmp[pos]) pos++;
    }

    if ( pos >= 6) cout <<"YES";
    else cout << "NO";

    // int n ; cin >> n;
    // map<int,int> mp;
    // for ( int i = 2; i <= sqrt(n); i++){
    //     while ( n % i == 0){
    //         mp[i]++;
    //         n /= i;
    //     }
    // }
    // if ( n != 1 ){
    //     mp[n]++;
    // }
    // if ( mp.size() < 3) cout << "NO";
    // else {
    //     if ( mp.size() == 3){
    //         cout << "YES\n";
    //         for ( auto it : mp){
    //             cout << pow(it.first,it.second) << ' ';
    //         }
    //     } else {
    //         int cnt = 0;
    //         for ( auto it : mp){
    //             cnt++;
    //             int res = 1;
    //             if ( cnt <= 2){
    //                 cout << pow(it.first,it.second) << ' ';    
    //             }else {
    //                 res *= it.second;
    //             }
    //             cout << res;
    //         }
    //     }
    // }


    
    
}

// int n; int m; cin >> n >> m;
// int b[n], c[n];

// for ( int i = 0; i < n; i++ ){
//     cin >> b[i];
// }

// for ( int i = 0; i < n; i++){
//     cin >> c[i];
// }

// int total = 0;

// for ( int i = 0; i < n; i++){
//     for ( int j = 0 ; j < n; j++){
//         if ( b[j] != b[i]) total += abs(c[i] - c[j]);
//     }
// }

// cout << total;

// string s; cin >> s;

// int max = 0;

    // int tong = 0;

    // for ( int i = 0; i < s.size(); i++){
    //     tong = 0;
    //     if ( s[i] == 'V'){ 
    //         tong += 1;
    //     } else if ( s[i] == 'D'){
    //         tong += -2;
    //     }
    //     for ( int j = i + 1; j < s.size(); j++){
    //         if ( s[j] == 'V'){ 
    //             tong += 1;
    //         } else if ( s[j] == 'D'){
    //             tong += -2;
    //         } 
    //         if ( tong == 0) {
    //             max = ( max , j - i + 1);
    //         }
    //     }
    // }

    // cout << max;
    

    //int n; cin >> n;
    // int t; cin >> t;
    // int a[n + 1];

    // for ( int i = 1; i <= n; i++){
    //     cin >> a[i];

    // }
    
    // a[0] = 0; 

    // for ( int i = 1; i <= n; i++){
    //     a[i] += a[i-1];
    // }

    
    

    // for ( int i = 0; i < t; i++){
    //     int u,v; cin >> u >> v;
    //     int total = a[v] - a[ u - 1];
    //     if ( nt(total)) cout << "1\n";
    //     else cout << "0\n";
        
    // }
// 1 2 3 4 5   1 3 6 10 15

// int t; cin >> t;

//     for ( int i = 0; i < t; i++){
//         int n,k; cin >> n >> k;
//         int chan[n];
//         int le[n];
//         int il = 0;
//         int ic = 0;
//         for ( int j = 0; j < n; j++){
//             int z;cin >> z;
//             if ( z % 2 == 0){
//                 chan[ic] = z;
//                 ic++;
//             }else{
//                 le[il] = z;
//                 il++;
//             }
//         }
//         if ( k % 2 == 0){
//             cout << "0";
//         } else {
//             sort(le, le + il );
//             bool check = false;
//             for ( int j = 0; j < ic; j++){
//                 int hieu = k - chan[j];
//                 if ( binary_search(le, le + il, hieu)) check = true;
//             }
//             if ( check ) cout << "1";
//             else cout << "0";
//         }
//     }


// int n; cin >> n;
    // int a[n+1];
    // int i = 2, z = 1;
    // while ( z <= n ){
    //     if ( nt(i)){
    //         a[z] = i;
    //         z++;
    //     }
    //     i++;

    // }
    // for ( int i = 0; i < n; i++){
    //     int t; cin >> t;
    //     cout << a[t] << endl;
    // }



    // bool ntm( int n){
//     int st ;
//     int ss;
//     int a[n];
//     a[0] = 0;
//     int i = 0; 
//     int so = 2;
//     while ( a[i] < n){
//         if (nt(so)){
//             i++;
//             a[i] = so;
//         }
//         so++;
//     }
//     ss = a[i];
//     st = a[i-2];

//     if ( n > ( ss + st) /2) return true;
//     else return false;

// }


//int const mod = 1e7 + 5;
// 1 2 3 4 5
// 0 1 3 6 10 15
    

    // int con_lai = x - chu_ki * so;
    // int kt = chu_ki - con_lai;
    // cout << kt << endl;
    // if ( kt >= t) cout << "1";
    // else cout << "0";


    //int t; cin >> t;

    //for ( int i = 0; i < t ; i++){
        // int n,k; cin >> n >> k;
        
        // if ( k % 2 == 0){
        //     cout << "0";
        // } else {
        //     int chan[n] = {0};
        //     int le[n] = {0};
        //     int e = 0;
        //     int h = 0;
        //     int a;
        //     for ( int z = 0; z < n; z++ ){
        //         cin >> a;
        //         if ( a % 2 == 0){
        //             chan[e] = a;
        //             e++;
        //         } else {
        //             le[h] = a;
        //             h++;
        //         }
        //     }

        //     sort(chan, chan + e);
        //     sort(le, le + h, greater<int>());
        //     bool ok = false;
        //     for ( int z = 0; z < e; z++){
        //         int hieu = k - chan[z];
        //         if ( binary_search(le, le + h, hieu)){
        //             ok = true;
        //         }

        //     }
        //     if ( ok ) cout << "1";
        //     else cout << "0";
        // }   
       
        
    //}


//     return 0;
        
// }