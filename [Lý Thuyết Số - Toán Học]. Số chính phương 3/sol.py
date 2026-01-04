from math import sqrt
a,b=map(int,input().split())
a=(int(sqrt(a)) if int(sqrt(a))**2==a else int(sqrt(a))+1)
print(int(sqrt(b))-a+1)