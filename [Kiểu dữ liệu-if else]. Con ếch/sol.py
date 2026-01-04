a,b,k=map(int,input().split())
if k%2:
    print(a*(k//2+1)-b*(k//2))
else:
    print(a*(k//2)-b*(k//2))