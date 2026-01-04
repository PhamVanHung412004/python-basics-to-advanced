#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'



bool nt(int a) {
  
    if (a < 2) return false;
    for ( int i = 2; i <= (int)sqrt(a) ; i++) {
        if ( a % i == 0) return false;
    }
    return true;

} 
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

    // int tmp = 0;
    // int n ; cin >> n;
    
    // while ( n > 0) {
        
    //     int a = (n%10);
    //     if ( nt(a) ) {
    //         tmp++;
    //     }
    //     n /= 10;
    // }
    // cout << tmp;


    // int n; cin >> n;
    // for ( int i = 1; i <= n; i++) {
    //     for ( int j = 1; j <= n; j++) {
    //         cout << "*";    
    //     }
    //     cout << "\n";
    // } cout << "\n";

    // for ( int i = 1; i <= n; i++) {
    //     for ( int j = 1; j <= n; j++) {
    //         if ( i == 1 || i == n || j == 1 || j == n){
    //             cout << "*";
    //         }else {
    //             cout << " ";
    //         }
            
    //     }
    //     cout << "\n";
    // } cout << "\n";

    // for ( int i = 1; i <= n; i++) {
    //     for ( int j = 1; j <= n; j++) {
    //         if ( i == 1 || i == n || j == 1 || j == n){
    //             cout << "*";
    //         }else {
    //             cout << "#";
    //         }
            
    //     }
    //     cout << "\n";
    // } cout << "\n";

    // for ( int i = 1; i <= n; i++) {
    //     for ( int j = 1; j <= n; j++) {
    //         if ( i == 1 || i == n || j == 1 || j == n){
    //             cout << i << " ";
    //         }else {
    //             cout << " " << " ";
    //         }
            
    //     }
    //     cout << "\n";
    // } cout << "\n";


    // int n;
    // cin >> n; 
    // int a[n];
    
    // for ( int i = 0; i < n ; i++) {
    //     cin >> a[i];

    // }


    // for ( int i = 0; i < n; i++) {
    //     int tmp = 1;
    //     for ( int j = 1; j <= n; j++) {
    //         if ( j != a[i]) {
    //             tmp*= j;
    //         }
    //     }

    //     cout << tmp << " ";
    // }

            
    //         c++;
    //     }
    // }
    // if ( c == 0) {
    //     cout << "NO";
    // } else {
    //     cout << "YES";
    // }
//     int t; cin >> t;
//     for ( int i = 0; i < t; i++) {


//         int a; cin >> a;
//         int c = 0;
//         if ( a % 2 == 0 ) {
//             cout << '0';
//             c++;
//         } else {
//             string s = to_string(a);
//             if ( ( s[0] - '0') % 2 == 0 ) {
//                 cout << '1';
//                 c++;
//             }else {
//                 for ( int i = 1; i < ( s.size() - 1 ); i++) {
//                     if ( (s[i] - '0' ) % 2 == 0 ) {
//                         cout << '2';
//                         c++;
//                     }   
//             }
//             }
        
//         }

//         if ( c == 0 ) { 
//             cout << -1;
        
//         }

// }



    // int n; cin >> n;

    // int a[n];
    // for ( int i = 0; i < n ; i++) {
    //     cin >> a[n];
    // }

    // for ( int i = 1; i <= n ; i++ ) {
    //     int tmp = 1;
    //     for ( int j = 1; j <= n; j++) {
    //         if ( j != i ){
    //             tmp *= a[j];
                
    //         }
    //     }
    //     cout << tmp << " ";
    // }

    // int n; cin >> n; 

    // for ( int i = 1; i <= n; i++ ){
    //     cout << '*';
    //     for ( int j = 1; j < i; j++ ){
    //         cout << '*';
    //     }
    //     cout << '\n';
    // }
    // cout << '\n';
    
    // for ( int i = n; i > 0; i--) {
    //     cout << '*';
    //     for ( int j = 1; j < i; j++ ){
    //         cout << '*';
    //     }
    //     cout << '\n';
    // }
    // cout << '\n';
    // int a = n;
    // for ( int i = 1; i <= n; i++ ){
    //     if ( i >= a ) {
    //         cout << "*";
    //     } 
    //     cout << '\n';
    //     a =-1;
    // }


    // for ( int i = 1; i <= n; i++ ){
    //      cout << '*';
       
    //     for ( int j = 2; j <= i; j++ ){
    //         if ( j == i || j == n  ){
    //             cout << '*';
    //         }else if ( i == n && j <= n ){
    //             cout << '*';
    //         } else  {
    //             cout << " ";
    //         }
            
    //     }
    //     cout << '\n';
    // }
    
   
    // //int b; cin >> b; 
    // int min = a[0];

    // for ( int i = 0; i < n; i++) {
    //     if ( min > a[i]){
    //         min = a[i];
    //     } 

    // }

    // int cnt = 0;
    // for ( int i = 0; i < n; i++) {
    //     if ( a[i] == min) {
    //         cnt ++;
    //     }
    // }

    // cout << cnt;
    // int n; cin >> n;
    // int a[n];
    
    // int cnt = 0, tong = 0;

    // for ( int i = 0; i < n ; i++ ){
    //     cin >> a[i];
    
    // }
    

    // for ( int i = 0; i < n; i++) {
    //     if ( nt (a[i])){
    //         cnt++;
    //         tong += a[i];
    //     }
    // }

    // double kq = (double)tong/(double)cnt;

    // cout << setprecision(3) << fixed << kq;
     
    
    

    
    
    
    

    // for (int i = 0; i < n; i++) {
    //     int c = 0;
        
   
    //     for (int j = 0; j < i; j++) {
    //         if (a[i] == a[j]) {
    //             c ++;
    //             break;
    //         }
    //     }
        
    //     if (c == 0) {
    //         for ( int j = 0; j < n; j++ ) {
    //             if ( a[i] == a[j]) {
    //                 c++;
    //             }
    //         }
    //         cout << a[i] << " " << c << endl;
    //     }
    // }
    
   





   // int total_trai = 0, total_phai = 0;

    // for ( int i = 1; i < n ; i++ ){
    //     int total_trai = 0, total_phai = 0;
    //     for (int j = 0; j < i; j++ ){
    //         total_trai += a[j];
    //     }
    //     for (int j = i + 1; j < n; j++){
    //         total_phai += a[j];
    //     }
    //     if ( nt(total_trai) && nt(total_phai)){
    //         cout << i << endl;
            
    //     } 
        
    // }

    // int tong ;
    // int c = 0;
    // for ( int i = 0; i < n; i++) {
    //     if ( a[i] == 0) {
           
    //         cout << a[i];   
    //         i++;
    //         c++;
    //     }
    //     tong = 0;
    //     for ( int j = 1; tong < a[i] ; j+= tong) {
    //         tong+=j;
            
    //     }
    //     if ( tong == a[i]) {
    //         cout << a[i] << " ";
    //         c++;
    //     }
    // }

    // if ( c == 0) cout << "NONE";
    

    

    


    // int min = a[0];
    // int max = a[0];


    // for ( int i = 1; i < n; i++ ) {
    //     if ( min > a[i]){
    //         min = a[i];
    //     } else if ( max < a[i]){
    //         max = a[i];
    //     }
    // }
    // int chi_so = 0; 

    // for ( int i = 0; i < n ; i++ ) {
    //     if ( a[i] == max ){
    //         cout << i << " ";
    //         break;
    //     }
    // }
    

    
    // for ( int i = 0; i < n ; i++ ) {
    //     if ( a[i] == min) {
    //         chi_so = i;
    //     }
    // }
    

    // cout << chi_so; 


    
   


    // int tong = 0, tich = 1;

    // for ( int i = 0; i < n; i++) {
    //     tong += a[i];
    //     tich *= a[i];
    // } 
    
    // int z =  pow(10,9) + 7;


    // cout << (int)(tong % z) << endl << (tich % z); 



     int n; 
    cin >> n;
    int a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }


    bool check = true ;

    int c = 0,b = n - 1;
    

    double t = n/2;


    int i = 0;

    while ( i < t ) {
        if ( a[c] != a[b]) {
            check = false;
            break;
        }
        c++;
        b--;

        i++;
    }

    

    if ( check) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;

    

}