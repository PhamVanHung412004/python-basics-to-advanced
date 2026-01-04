#include<bits/stdc++.h>
using namespace std;
long long i,j,n,x,k,l,r,m;
   long long a[10000001];







int main(){
ios_base::sync_with_stdio(false);
   cin.tie(0); cout.tie(0);

    cin>>n>>k;
    for (i=1;i<=n;i++)   cin>>a[i];
      sort(a+1,a+n+1);
  double kq=max(a[1]-0,k-a[n]);
  for (i=2;i<=n;i++)
  {
     double  res=a[i]-a[i-1];
kq=max(kq,res/2);
  }


 cout<<fixed<<setprecision(10)<<kq;




}