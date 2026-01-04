n,m=map(int,input().split())
mt=[]
for z in range(n):
    a=list(map(int,(input().split())))
    mt.append(a)
w=[]
for f in range(n):
    for v in range(m):
        w.append(mt[f][v])
b=min(w)
c=max(w)
print(b)
for i in range(n):
    for j in range(m):
        if mt[i][j]==b:
            print(i+1,j+1)
print(c)
for q in range(n):
    for p in range(m):
        if mt[q][p]==c:
            print(q+1,p+1)