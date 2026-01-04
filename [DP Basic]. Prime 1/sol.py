n=int(1e6+1)
def sangnt(n):    
    p=[1]*(n+1)
    p[0]=p[1]=0
    for i in range(2,int(n**0.5)+1):
        if p[i]==1 :
            for k in range(i*i,n+1,i):
                p[k]=0
    return p
sang=sangnt(n)
def prefix(sang):
    prefix=[0]*(len(sang)+1)
    for i in range(1,len(sang)):
        prefix[i]=prefix[i-1]+sang[i]
    return prefix
tong=prefix(sang)
t=int(input())
for _ in range(t) :
    n=int(input())
    print(tong[n])