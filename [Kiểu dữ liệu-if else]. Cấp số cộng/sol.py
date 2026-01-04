n,u1,d = map(int,input().split())

Un = u1 + (n-1)*d
Sn = n*(u1+Un)//2

print(Sn)