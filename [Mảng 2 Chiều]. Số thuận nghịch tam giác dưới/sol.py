n=int(input())
mt=[]
for i in range(n):
    m=list(map(int,input().split()))
    mt.append(m)
s=[]
for j in range(n):
    for v in range(j+1):
        s.append(mt[j][v])
f=0
for x in s:
    y=str(x)
    if y==y[::-1]:
        f+=1
print(f)