a=[0,0]
snt=[1]*1000001
def sang()->list:
    snt[0]=snt[1]=0
    t=0
    for i in range(2,1001):
        if snt[i]:
            t+=1
            for j in range(i*i,1000001,i):
                snt[j]=0
        a.append(t)
    for i in range(1001,1000001):
        if snt[i]:
            t+=1
        a.append(t)
    return a
sang()
for i in range(int(input())):
    l,r=map(int,input().split())
    if snt[l]:
        l=a[l]-1
    else:
        l=a[l]
    print(a[r]-l)