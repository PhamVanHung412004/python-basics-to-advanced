n,x=map(int,input().split())
a=list(map(int,input().split()))
if x not in a :
    print("NOT FOUND")
else :
    a.remove(x)
    print(*a)