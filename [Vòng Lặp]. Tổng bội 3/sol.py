n=int(input())
S=0
for i in range(1,n+1):
    if i%3==0:
        S+=i
print(S)