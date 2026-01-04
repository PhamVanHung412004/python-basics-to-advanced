n=int(input())
a=list(map(int,input().split()))
a.sort(reverse=True)
c=0
for i in range(n) :
    if a[i]-i<0 :
        a[i]=0
    else :
        c+=a[i]-i
print(c)