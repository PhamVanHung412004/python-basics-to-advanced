n=str(input())
x=0
for i in n:
    if int(i)%2==0:
        x+=1
if x==len(n):
    print('YES')
else:
    print('NO')