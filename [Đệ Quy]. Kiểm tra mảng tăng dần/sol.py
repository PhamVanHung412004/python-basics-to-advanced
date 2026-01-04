n=int(input())
a=list(map(int,input().split()))
x=1
for i in range(n-1):
    if a[i]<a[i+1]:
        x+=1
if x==n:
    print('YES')
else:
    print('NO')