from math import isqrt
a,b=map(int,input().split())
if isqrt(a)**2!=a:
    a=isqrt(a)+1
else:
    a=isqrt(a)
for i in range(a,isqrt(b)+1):
    print(i*i,end=' ')