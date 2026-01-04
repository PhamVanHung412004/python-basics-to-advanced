#include<bits/stdc++.h> 
using namespace std ; 
int main() { 
    ios::sync_with_stdio(false) ; 
    cin.tie(NULL) ; 
    string n ; 
    getline(cin,n);
    int count_chu=0 ;
    int count_so=0 ;
    int count_ki_tu=0 ;
    for ( char  i : n  ) {
        if (isalpha((unsigned char)i)){
            count_chu+=1 ; 
        }
        else if (isdigit((unsigned char)i)) { 
            count_so++ ; 
        }
        else { 
            count_ki_tu++ ; 
        }
    }
    cout<< count_chu << " " << count_so << " " << count_ki_tu ; 
    return 0 ; 
}