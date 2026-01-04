#include<bits/stdc++.h>
using namespace std;
long long i,j,n,k,l,r,m,x,y;
   long long a[10000001];
   pair<long long, long long>p[1000001];
int main(){
ios_base::sync_with_stdio(false);
   cin.tie(0); cout.tie(0);

    cin>>n>>k;
     for (i=1;i<=n;i++)  cin>>a[i];
     sort(a+1,a+n+1);
     x=1; y=n; m=0;
      while (x<=y){
         if (a[x]+a[y]<=k){ x++; y--;m++;}
            else{
                m++;
                y--;
            }


      }
      cout<<m;


}