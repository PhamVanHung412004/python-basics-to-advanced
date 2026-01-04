#include<bits/stdc++.h>
using namespace std;
long long i,j,n,kq,x;
set<long long> se;
 vector<long long> v;
int main(){
ios_base::sync_with_stdio(false);
   cin.tie(0); cout.tie(0);

    cin>>n;
    for (i=1;i<=n;i++){ cin>>x; se.insert(x);}

    v={se.begin(),se.end()};


    sort(v.begin(),v.end());

    n=v.size();
    for (i=1;i<n;i++)
    if (v[i]-v[i-1]!=1){kq+=v[i]-(v[i-1]+1);}

     cout<<kq;




}