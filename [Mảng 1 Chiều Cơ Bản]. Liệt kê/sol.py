from math import sqrt
def ssnt(n:int)->list:
    d=[1]*(n+1)
    d[0]=d[1]=0
    for i in range(2,n+1):
        if d[i]:
            for j in range(i*i,n+1,i):
                d[j]=0
    return d
n=int(input())
a=list(map(int,input().split()))
snt=0
stn=0
scp=0
t=0
d=ssnt(max(a))
for i in a:
    if d[i]:snt+=1
    if str(i)==str(i)[::-1]:stn+=1
    if sqrt(i)%1==0:scp+=1
    if d[sum(int(j) for j in str(i))]:t+=1
print(snt,stn,scp,t,sep='\n')