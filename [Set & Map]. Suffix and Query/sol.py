n=int(input())
a=list(map(int,input().split()))
a=a[::-1]
d=dict()
s=[]
t=0
for i in a:
    if d.get(i):
        s.append(t)
    else:
        t+=1
        d[i]=1
        s.append(t)
q=int(input())
for i in range(q):
    print(s[n-1-int(input())])