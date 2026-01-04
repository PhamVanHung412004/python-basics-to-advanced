n=int(input())
a=[0]+list(map(int,input().split()))
p=[0]*(n+1)
for i in range(1,n+1) :
    p[i]=p[i-1]+a[i]
ds=[]
for i in p[1:] :
    ds.append(''.join(str(i)))
print(' '.join(map(str,ds)))