n=int(input())
a=[]
for i in range(n):
    a.append(tuple(map(int,input().split())))
a=sorted(a,key=lambda a:a[0])
b=list(y-x for x,y in a)
t=1
x2,y2=a[0]
j=float('inf')
for i in range(n):
    x1,y1=a[i]
    if x1<=y2:
        if x1+b[i] < x2+j:
            x2=x1
            y2=y1
            j=b[i]
    else:
        x2=x1
        y2=y1
        j=b[i]
        t+=1

print(t)