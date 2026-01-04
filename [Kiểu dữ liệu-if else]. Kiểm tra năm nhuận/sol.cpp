#include <bits/stdc++.h>

using namespace std;
void b1(){
long long x;
cin>>x;
cout<<x*x*x+3*x*x+x+1;
}
void b2(){
long long a,b,c;
cin>>a>>b>>c;
cout<<a*(b+c)+b*(a+c);

}
void b3(){
double c;
cin>>c;
 double f=(c*9/5)+32;
 cout<<fixed<<setprecision(2)<<f;
}
void b4(){
double r;
cin>>r;
double c=3.14*r*2;
double s=3.14*r*r;
cout<<fixed<<setprecision(4)<<c<<" ";

cout<<fixed<<setprecision(4)<<s;
}
void b5(){
double x1,x2,y1,y2,h,h1;
cin>>x1>>y1>>x2>>y2;
h1=(x1-x2)*(x1-x2)+(y2-y1)*(y2-y1);
h=sqrt(h1);
cout<<fixed<<setprecision(2)<<h;
}
void b61(){
    cout<<"YES"<<endl;

}
void b62(){
    cout<<"NO"<<endl;

}
void b6(){
long long n;
cin>>n;
if (n%2==0) b61(); else b62();

if (n%3==0 && n%5==0) b61(); else b62();

if (n%3==0 && n%7!=0) b61(); else b62();

if (n%3==0 || n%7==0) b61(); else b62();

if (n>30&& n<50) b61(); else b62();

if (n>=30&& (n%2==0||n%3==0||n%5==0)) b61(); else b62();

if (n>=10 &&n<=99&& (n%10==2||n%10==3||n%10==5||n%10==7)) b61(); else b62();
if (n<=100 && n%23==0) b61(); else b62();
if (n<10 || n>=21) b61(); else b62();
if (n%10==3||n%10==6||n%10==9) b61(); else b62();

}
void b7(){
long long a,b;
cin>>a>>b;
if (a!=b)
cout<<(a/b)*b<<" "<<(a/b+1)*b; else cout<<a<<" "<<b;
}
void b8(){
long long a,b;
cin>>a>>b;
cout<<a+b<<endl;
cout<<a-b<<endl;
cout<<a*b<<endl;
if (b!=0){
   double s=(double) a/b;
     cout<<fixed<<setprecision(4)<<s;
}
else
    cout<<"INVALID";

}
void b9(){
long long n;
cin>>n;
if (n%400==0 || (n%4==0 &&n%100!=0)) cout<<"YES"; else cout<<"NO";



}

int main()
{
    b9();
    //cout << "Hello world!" << endl;
    return 0;
}