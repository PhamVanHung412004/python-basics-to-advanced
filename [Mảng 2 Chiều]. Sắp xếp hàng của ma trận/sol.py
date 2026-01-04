n=int(input())
ds=[]
for _ in range(n) :
    a=list(map(int,input().split()))
    ds.append(sorted(a))
ds1=[]
for i in range(n):
    for j in range(n):
        ds1.append(ds[i][j])
    print(*ds1)
    ds1.clear()