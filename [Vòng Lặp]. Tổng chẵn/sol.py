n=int(input())
N=list(map(int,input().split()))
d=0
for i in N:
    if i%2==0:
        d+=i
print(d)