#include <bits/stdc++.h>
using namespace std;
int main(){
    string n; cin >> n;
    int total = 0;
    for (int i = 0; i < n.size(); i++){
        total += n[i] - '0';
    }
    bool check1 = false, check = false;
    if (total % 3 == 0){
        check1 = true;
    }   
    if (n[n.size() - 1] - '0' == 0 || n[n.size() - 1] - '0' == 5){
        check = true; 
    }
    if (check1 && check){
        cout << "YES";
    }
    else{
        cout << "NO";
    }
    return 0;
}