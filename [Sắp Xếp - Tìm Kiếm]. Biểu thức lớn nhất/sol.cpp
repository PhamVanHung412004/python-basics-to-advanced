#include<bits/stdc++.h>
using namespace std;
long long i,j,n,kq,x,k;
   long long a[10000001];

int main(){
ios_base::sync_with_stdio(false);
   cin.tie(0); cout.tie(0);

    cin>>n>>k;
    for (i=1;i<=n;i++)   cin>>a[i];
      sort(a+2,a+n+1);

     kq=a[1];
     for (i=1;i<=n-1-k;i++)
        kq-=a[i+1];
        //cout<<kq<<endl;
     for (i=1;i<=k;i++)
        kq+=a[n-k+i];

         cout<<kq;






}