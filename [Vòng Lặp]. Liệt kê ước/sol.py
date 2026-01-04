n=int(input())
S=0
a=[]
for i in range(1,n+1):
    if n%i==0:
        S+=1
        a.append(i)
print(S)
print(*a)