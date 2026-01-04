n,m = map(int,input().split())
a = list(map(int,input().split()))
b = list(map(int,input().split()))
a = set(a)
for i in a:
    if i not in b:
        print(str(i),end= " ")