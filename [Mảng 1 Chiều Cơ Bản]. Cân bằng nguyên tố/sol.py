from math import sqrt
def check(n):
    for i in range(2,int(sqrt(n))+1):
        if n%i==0:return False
    return True
n=int(input())
a=[0]+list(map(int,input().split()))
p=[0]*(n+1)
for i in range(1,n+1) :
    p[i]=p[i-1]+a[i]
# print(p)
ds=[]
for i in range(2,n):
    l=p[i - 1]
    r=p[n]-p[i]
    # print(l,r)
    if check(l) and check(r):
        ds.append(i-1)
print(' '.join(map(str,ds)))