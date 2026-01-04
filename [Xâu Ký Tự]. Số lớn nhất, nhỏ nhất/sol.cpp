#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool cmp(string a,string b){
 return a+b>b+a;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int m,s; cin >> m >> s;
    if(s > 9 * m || (s == 0 && m > 1)){
        cout << "NOT FOUND" << "\n";
        return 0;
    }
    if(s == 0 && m == 1)
    {
        cout << 0 << endl << 0;
        return 0;
    }
    int large[m] ={0}, small[m] = {0};
    int tmp = s;
    for(int i = 0; i < m; i++){
        if(s > 9){
            large[i] = 9; s -= 9;
        }else if(s != 0){
            large[i] = s; s = 0;
        }
    }
    tmp--;
    for(int i = m - 1; i > 0; i--){
        if(tmp > 9){
            small[i] = 9; tmp -= 9;
        }else if(tmp != 0){
            small[i] = tmp; tmp = 0;
        }
    }
    small[0] = 1;

    for(int i = 0; i < m; i++) cout << small[i];
    cout << "\n";
    for(int i = 0; i < m; i++) cout << large[i];
    return 0;
}