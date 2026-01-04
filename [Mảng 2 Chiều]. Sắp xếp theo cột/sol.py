n=int(input())
ds=[]
for i in range(n):
    a=list(map(int,input().split()))
    ds.append(a)
d=[]
for x in range(n):
    w=[]
    for y in range(n):
        w.append(ds[y][x])
    w.sort()
    d.append(w)
ansc=[]
for i in range(n) :
    ans=[]
    for j in range(n) :
        ans.append(d[j][i])
    ansc.append(ans)
for i in ansc :
    print(*i)