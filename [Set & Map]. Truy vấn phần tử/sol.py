a=input()
b=list(map(int,input().split()))
c=int(input())
for i in range(c):
    d=int(input())
    if d in b:
        print('YES')
    else:
        print('NO')