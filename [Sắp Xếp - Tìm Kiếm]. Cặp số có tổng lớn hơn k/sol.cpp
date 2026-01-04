#include<bits/stdc++.h>
using namespace std;
 long long res,i,j,l,r,m,a[10000001],kq,kq1,kq2,k,n;

long long b1(int l,int r,int k){
    res=-1;
      while (l<=r){
        m=(l+r)/2;
         if (a[m]>k) {r=m-1; res=m;}
           else
           {

               l=m+1;

           }

      }
      return res;


}
/*long long b2(int l,int r,int k){
    res=-1;
      while (l<=r){
        m=(l+r)/2;
         if (a[m]>k) r=m-1;
          else if (a[m]<k) l=m+1;
           else
        if (a[m]==k){l=m+1; res=m;}


      }
      return res;


}

*/
int main(){
ios_base::sync_with_stdio(false);
   cin.tie(0); cout.tie(0);

    cin>>n>>k;
     for (i=1;i<=n;i++) cin>>a[i];

     sort(a+1,a+n+1);
     kq=0;
      for (i=1;i<=n-1;i++)
      {
          kq1=b1(i+1,n,k-a[i]);

          if (kq1!=-1) kq+=n-kq1+1;
      }
       cout<<kq;




}