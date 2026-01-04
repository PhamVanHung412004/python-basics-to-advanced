#include<bits/stdc++.h>
 using namespace std;
/*long long n,i,x,k,res,l,r,m;
vector<long long> v;

void b1(){

res=-1;
l=0; r=n-1;
 while (l<=r){
    m=(l+r)/2;
    if (v[m]<x) l=m+1;
    else
        if (v[m]>x) r=m-1;
      else
      {
           res=m;
           r=m-1;
      }

 }
 cout<<res<<endl;

}
void b2(){

res=-1;
l=0; r=n-1;
 while (l<=r){
    m=(l+r)/2;
    if (v[m]<x) l=m+1;
    else
        if (v[m]>x) r=m-1;
      else
      {
           res=m;
           l=m+1;
      }

 }
 cout<<res<<endl;

}
void b3(){

res=-1;
l=0; r=n-1;
 while (l<=r){
    m=(l+r)/2;
    if (v[m]<x) l=m+1;
    else
        if (v[m]>=x)
      {
           res=m;
           r=m-1;
      }

 }
 cout<<res<<endl;

}
void b4(){

res=-1;
l=0; r=n-1;
 while (l<=r){
    m=(l+r)/2;
    if (v[m]<=x) l=m+1;
    else
        if (v[m]>x)
      {
           res=m;
           r=m-1;
      }

 }
 cout<<res<<endl;

}
*/
vector<int> b,c;
long long i,n,m,x,k1,k2,dem;


 int main(){
   /*  cin>>n>>x;
     for (i=1;i<=n;i++){
        cin>>k;
        v.push_back(k);
     }
    sort(v.begin(),v.end());
    b1(); long long k1=res;
    b2(); long long k2=res;
    b3();
    b4();
    if (k1!=-1)cout<<k2-k1+1; else cout<<0;
        */
   cin>>n>>m;
   for (i=1;i<=n;i++) { cin>>x;b.push_back(x);}
    for (i=1;i<=m;i++) { cin>>x;c.push_back(x);}
     sort(b.begin(),b.end());
     sort(c.begin(),c.end());
       k1=0;
       k2=0;
       dem=0;
       while (k1<n &&k2<m)
     {
       if (b[k1]>c[k2]) {dem++; k1++; k2++;}
       else k1++;

     }
     cout<<dem;

  }