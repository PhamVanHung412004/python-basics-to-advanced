#include<bits/stdc++.h>
 using namespace std;
vector<long long > a;
long long i,j,n,x,kq,h;

bool cmp(long long a, long long b)
 {return a>b;}

 int main(){
      cin>>n;
       for (i=1;i<=n;i++){ cin>>x; a.push_back(x);}
       sort(a.begin(),a.end(),cmp);

    //for (long long r: a) cout<<r<<endl;

   h=a[0];
     i=0; kq=0;
     while (i<=n-1){
          h=min(h-1,a[i+1]);
         kq++;
         i++;
          //cout<<h<<" "<<kq<<endl;
         if (h==0) break;


     }
     cout<<kq;

  }