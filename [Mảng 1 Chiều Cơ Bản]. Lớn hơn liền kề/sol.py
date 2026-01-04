n=int(input())
a=list(map(int,input().split()))
c=sorted(a,reverse=True)
t=-1
ds=[]
for i in range(1,n-1):
    t+=1
    if a[i]>a[t] and a[i]>a[i+1]:
        ds.append(a[i])
print(*ds)