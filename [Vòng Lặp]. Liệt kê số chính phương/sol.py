n=int(input())
a=[]
d=int(n**0.5)
for i in range(1,d+1):
    k=i*i
    a.append(k)
print(*a)