#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'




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

    // int n; cin >> n;

    // int sum = 0;

    // for ( int i = 1; i <= n; i++){
    //     if ( i % 2 == 0) {
    //         sum += i;
    //     }else {
    //         sum -= i;
    //     }
    // }


    // cout << sum;

    // for ( int i = 1; i <= n; i++){
        //     sum += pow(i,3);
    // }



    int n; cin >> n;
    int bia = n/28;
    int chai = bia;
    int newchai;
    while ( chai >= 3) {
        
        newchai = chai/3;
        bia += newchai;
        chai = newchai + chai%3;
    }

    cout << bia;


    return 0;


}