#include<bits/stdc++.h>
using namespace std ; 
int main() { 
    ios::sync_with_stdio(false) ; 
    cin.tie(NULL) ; 
    int n,k ; 
    cin >> n >> k ; 
    vector<int> a(n) ; 
    for ( int i=0 ; i<n ; i+=1){
        cin >> a[i] ; 
    }
    long long sum= 0 ; 
    for ( int i=0; i<k;i+=1){
        sum+=a[i] ; 
        }
    vector<long long > ans ; 
    ans.push_back(sum) ; 
    for ( int i=0 ;i<(n-k);i+=1) {
        sum = sum-a[i]+a[i+k] ;
        ans.push_back(sum) ; 
    }
    for (long long x : ans) { 
        cout << x << " " ; 
    } 
    return 0;
}