#include <bits/stdc++.h>
#define endline "\n"
#define ll long long
#define ld long double
using namespace std;

const int MOD = 1e9 + 7;
const int MAX = 1e6 + 7;
vector<int> prime;
void sang(){
    vector<bool> is_prime(MAX, true);
    is_prime[0] = is_prime[1] = false;
    for(int i = 2; i <= sqrt(MAX); i++){
        if(is_prime[i]){
            for(int j = i * i; j <= MAX; j += i){
                is_prime[j] = false;
            }
        }
    }
    for(int i = 2; i <= MAX; i++){
        if(is_prime[i]){
            prime.push_back(i);
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    sang();
    ll n, k; cin >> n >> k;
    ll cnt = 0;
    for (auto it : prime) {
        if (it * it > n) break;
        while (n % it == 0) {
            cnt++;
            n /= it;
            if (cnt == k) {
                cout << it;
                return 0;
            }
        }
    }

    if (n > 1) {
        cnt++;
        if (cnt == k) {
            cout << n;
            return 0;
        }
    }

    cout << -1;
    return 0;
}