#include <bits/stdc++.h>

using namespace std;
bool nt[10000001];
long long f[100],a[1000001];

 /*void b13(){
int x,y,z,t;
cin>>x>>y>>z>>t;
 cout<<max(x,y)<<'\n';
 cout<<min(z,t)<<'\n';
 cout<<max({x,y,z})<<'\n';
 cout<<min({x,y,z,t})<<'\n';
 }
  void b14(){

  long long a,b;
   cin>>a>>b;
    cout<<b-a+1;
  }
 void b15(){
 long long n,x;
 cin>>n>>x;
 cout<<"SO VO MUA DUOC LA : "<<n/x<<" !!!!!";
 }
 void b16(){
 long long x,y,z,t;
 string s[]={"  ","--",","};
 cin>>x>>y>>z>>t;
  cout<<x<<s[0]<<y<<s[0]<<z<<s[0]<<t<<'\n';
  cout<<y<<s[1]<<z<<s[1]<<x<<s[1]<<t<<'\n';
  cout<<2*x<<s[2]<<3*y<<s[2]<<4*z<<s[2]<<5*t<<'\n';
 cout<<"KET THUC !!";
 }
 void b17(){
 long long c,s,x,y;
 cin>>y>>x;
  s=x*y;
  c=(x+y)*2;
   cout<<"Chu vi HCN la : "<<c<<'\n';
   cout<<"Dien tich HCN la : "<<s;

 }
 void b18(){
 long long  a,b;
 long long s;
  cin>>a>>b;
  swap(a,b); // hoan vi 2 so a va b;
  s=(long long) 128*a+(long long) 97*b;+1000;
   cout<<s;


 }
 void b19(){
 float f;
 cin>>f;
 int n=f;
 f-=n;
 cout<<n<<'\n';
  cout<<fixed<<setprecision(2)<<f;
 }
void b20(){
 int n;
 cin>>n;
 cout<<setw(6)<<setfill('0')<<n<<endl;

cout<<setw(6)<<setfill('#')<<n<<endl;
}
void b21(){
int n,a[1001],i,sc,sl,dc,dl;
cin>>n;
for (i=0;i<n;i++){
    cin>>a[i];

}
sc=0;dc=0;
sl=0;dl=0;
for (i=0;i<n;i++){
    if (a[i]%2==0) {dc++; sc+=a[i];}
    else{dl++; sl+=a[i];}

}
cout<<dc<<'\n';
cout<<dl<<'\n';
cout<<sc<<'\n';
cout<<sl<<'\n';
}
bool ktrnt(int n){
 bool kt=true;
 int i;
 if (n<2) kt=false; else
 for (i=2;i<=sqrt(n);i++)
   if (n%i==0){kt=false; break;}
   return kt;
}
void snt(int n){
    int i,j;
    for (i=1;i<=n;i++) nt[i]=1;
    nt[1]=0;

   for (i=2;i<=sqrt(n);i++)
        if (nt[i])
         for (j=i;j<=n/i;j++) nt[i*j]=0;
}
void b22(){
int n,i,j,a[1001],s,d;
 cin>>n;
 for (i=1;i<=n;i++) cin>>a[i];
  s=0; d=0;
  for (i=1;i<=n;i++)
  {
      if (a[i]>=2)
         if (nt[a[i]]) {s+=a[i];d++;}
  }
  cout<<fixed<<setprecision(3)<<(double) s/d;
}
void b23(){
int n,i,a[1001],m,d;
cin>>n;
for (i=1;i<=n;i++) cin>>a[i];
m=a[1];
 for (i=2;i<=n;i++) m=min(m,a[i]);
 d=0;

 for (i=1;i<=n;i++)  if (m==a[i]) d++;
  cout<<d;

}
void b24(){
int n,i,a[1001],m,d1,d2,x;
cin>>n;
for (i=1;i<=n;i++) cin>>a[i];
cin>>x;


 d1=0;d2=0;


 for (i=1;i<=n;i++)  if (x>a[i]) d1++;
 for (i=1;i<=n;i++)  if (x<a[i]) d2++;
 cout<<d1<<'\n';

  cout<<d2;

}
void b25(){
    int n,i,a[1001],d;
cin>>n;
for (i=0;i<n;i++) cin>>a[i];
d=0;


 for (i=0;i<n;i++)  if ((i%2==0) &&(a[i]%2==0)) {d++;cout<<a[i]<<" ";}

 if (d==0 ) cout<<"NONE";

}
void b26(){
int n,i,a[1001],d,j,k;
cin>>n;
for (i=0;i<n;i++) cin>>a[i];
cin>>k;
d=0;

 for (i=0;i<n-1;i++)
  for (j=i+1;j<n;j++)
   if (a[i]+a[j]==k) d++;

 cout<<d;

}
void b27(){

int n,i,a[1001],d,j;
cin>>n;
for (i=0;i<n;i++) cin>>a[i];

d=abs(a[1]-a[0]);

 for (i=0;i<n-1;i++)
  for (j=i+1;j<n;j++)
     d=min(d,abs(a[j]-a[i]));
 cout<<d;
}
void b28(){

int n,i,a[1001],d,j;
map<int,int> m;
cin>>n;
for (i=0;i<n;i++) cin>>a[i];
 for (i=0;i<n;i++) {
        if (m[a[i]]==0 ) cout<<a[i]<<" ";
        m[a[i]]++;
 }
}
void b29(){
int n,i,a[1001],j,d[100001];
cin>>n;
for (i=0;i<n;i++) cin>>a[i];

 for (i=0;i<=100000;i++) d[i]=0;
 for (i=0;i<n;i++)d[a[i]]++;
 for (i=0;i<n;i++)
    if (d[a[i]]>0){ cout<<a[i]<<" "<<d[a[i]]<<'\n'; d[a[i]]=0;}


}
void b30(){
int n,i,a[1001],j,d[10001],dem;
cin>>n;
for (i=1;i<=n;i++) {cin>>a[i]; }

d[0]=0;
for (i=1;i<=n;i++) d[i]=d[i-1]+a[i];
dem=0;
for (i=1;i<=n;i++)
  if (ktrnt(d[i-1]) && ktrnt(d[n]-d[i])) cout<<i-1<<" ";
}
*/

void fb(){
int i;
f[0]=0;
f[1]=1;
 for (i=2;i<=93;i++) f[i]=f[i-1]+f[i-2];
}
bool ckfb(long long n){
int i; bool kt;
kt=false;
for (i=0;i<=93;i++)
if (n==f[i]){kt=true; break;}
return kt;

}

void b31(){
long long i,n;

cin>>n;
 for (i=1;i<=n;i++) cin>>a[i];
 for (i=1;i<=n;i++)
     if (ckfb(a[i])) cout<<a[i]<<" ";



}
void b32(){
long long i,n,ma,mi;
cin>>n;
for (i=1;i<=n;i++) cin>>a[i];

ma=a[1];
mi=a[1];
for (i=1;i<=n;i++)
{
    ma=max(ma,a[i]);
    mi=min(mi,a[i]);

}
for (i=n;i>=1;i--)
if (a[i]==mi) {cout<<i-1<<" "; break;}
for (i=1;i<=n;i++)
if (a[i]==ma){ cout<<i-1; break;}



}

int main()
{

   b32();


    return 0;
}