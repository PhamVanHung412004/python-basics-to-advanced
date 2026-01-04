#include<bits/stdc++.h>
using namespace std;
long long i,j,n,kq,x,k,l,r,m,res;
   long long a[10000001];




   void b1(int l, int r,int x){
          res=-1;
      while (l<=r){
        m=(l+r)/2;
         if (a[m]>x) r=m-1;
          else
             if (a[m]<x) l=m+1;
            else
            {
                res=m;
                break;
            }


      }


   }


int main(){
ios_base::sync_with_stdio(false);
   cin.tie(0); cout.tie(0);

    cin>>n>>k;
    for (i=1;i<=n;i++)   cin>>a[i];
      sort(a+1,a+n+1);
 kq=-1;

       for (i=1;i<=n-1;i++)
          {b1(i+1,n,k+a[i]);
          if (res>0){kq=1; break;}
          }
           cout<<kq;






}