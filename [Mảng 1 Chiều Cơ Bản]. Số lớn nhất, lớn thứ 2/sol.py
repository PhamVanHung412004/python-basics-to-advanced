n=int(input())
m1=0
m2=0
for i in list(map(int,input().split())):
    if m2<= i <=m1:m2=i
    if i>=m1:
        m1,m2=i,m1
print(m1,m2)