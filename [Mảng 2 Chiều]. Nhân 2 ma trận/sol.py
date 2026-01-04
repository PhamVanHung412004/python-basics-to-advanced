n,m,p=map(int,input().split())
a=[]
for i in range(n):
    x=list(map(int,input().split()))
    a.append(x)
b=[]
for i in range(m):
    y=list(map(int,input().split()))
    b.append(y)
k=[]
for i in range(n):
    w=[]
    for f in range(p):
        d=0
        for j in range(m):
            d+=a[i][j]*b[j][f]
        w.append(d)
    k.append(w)
for i in k:
    print(*i)