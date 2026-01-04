#include<bits/stdc++.h>
 using namespace std;
 vector<long long> a;
  long long i,n,k,x,dem;
 int main(){
   cin>>n>>k;
    for (i=1;i<=n;i++){
         cin>>x;
         a.push_back(x);

    }
    sort(a.begin(),a.end());
  //for(int d: a) cout<<d<<" ";
  // cout<<endl;
  dem=1;
  i=0;
   while (i<n-1){
     i++;
      if (a[i]-a[i-1]>k) {dem++;
      //cout<<i<<" "<<dem<<endl;
      }

   }
    cout<<dem;


 }