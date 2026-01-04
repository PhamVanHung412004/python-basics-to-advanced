n=int(input())
a=list(map(int,input().split()))
s=max(a)
d=[0]*(s+1)
e=-1
for i in a:
    d[i]+=1
    s=min(s,i)
    e=max(e,i)
for i in range(s,e+1):
    if d[i]!=0:print(i,d[i])